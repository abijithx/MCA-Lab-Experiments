#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100
int n, visited[MAX], order[MAX], len;
typedef struct Edge
{
    int v;
    struct Edge *next;
} Edge;
Edge *adj[MAX];
void clear(void)
{
    for (int i = 0; i < MAX; i++)while (adj[i])
    {
        Edge *p = adj[i];
        adj[i] = p->next;
        free(p);
    }
}

void addOne(int u, int v)
{
    Edge **p = &adj[u];
    while (*p && (*p)->v < v)p = &(*p)->next;
    if (*p && (*p)->v == v)return;
    Edge *q = malloc(sizeof *q);
    if (!q)exit(1);
    *q = (Edge){v,*p};
    *p = q;
}

void removeOne(int u, int v)
{
    Edge **p = &adj[u];
    while (*p && (*p)->v != v)p = &(*p)->next;
    if (*p)
    {
        Edge *q = *p;
        *p = q->next;
        free(q);
    }
}

void show(void)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d: ", i);
        for (Edge *p = adj[i]; p; p = p->next)printf("%d ", p->v);
        puts("");
    }
}

int valid(int x)
{
    return x >= 0 && x < n;
}

void reset(void)
{
    memset(visited, 0, sizeof visited);
    len = 0;
}

void edge(int u, int v, int add)
{
    if (!valid(u) || !valid(v) || u == v)
    {
        puts("Invalid edge");
        return;
    }
    if (add)
    {
        addOne(u, v);
        addOne(v, u);
    } else
    {
        removeOne(u, v);
        removeOne(v, u);
    }
    reset();
}

void create(void)
{
    int x, m, u, v;
    printf("Vertices and edges: ");
    scanf("%d%d", &x, &m);
    if (x < 1 || x > MAX || m < 0)
    {
        puts("Invalid graph size");
        return;
    }
    clear();
    n = x;
    reset();
    puts("Enter edges:");
    while (m-- > 0)
    {
        scanf("%d%d", &u, &v);
        edge(u, v, 1);
    }
}

void visit(int v)
{
    visited[v] = 1;
    order[len++] = v;
    printf("%d ", v);
}

void dfs(int u)
{
    visit(u);
    for (Edge *p = adj[u]; p; p = p->next)
    {
        int v = p->v;
        if (!visited[v])dfs(v);
    }
}

void iterative(int s)
{
    int stack[MAX], top = 0;
    Edge *next[MAX];
    for (int i = 0; i < n; i++)next[i] = adj[i];
    stack[0] = s;
    visit(s);
    while (top >= 0)
    {
        int u = stack[top];
        int v = -1;
        while (next[u])
        {
            int x = next[u]->v;
            next[u] = next[u]->next;
            if (!visited[x])
            {
                v = x;
                break;
            }
        }  if (v < 0)top--;
        else
        {
            visit(v);
            stack[++top] = v;
        }
    }
}

void bfs(int s)
{
    int q[MAX], f = 0, r = 0;
    q[r++] = s;
    visit(s);
    while (f < r)
    {
        int u = q[f++];
        for (Edge *p = adj[u]; p; p = p->next)
        {
            int v = p->v;
            if (!visited[v])
            {
                visit(v);
                q[r++] = v;
            }
        }
    }
}

void run(int s, int mode)
{
    if (mode == 1)dfs(s);
    else if (mode == 2)iterative(s);
    else bfs(s);
}

void traverse(int s, int mode)
{
    reset();
    if (!valid(s))
    {
        puts("Invalid vertex");
        return;
    }
    run(s, mode);
    puts("");
}

void disconnected(int mode)
{
    reset();
    int c = 0;
    for (int i = 0; i < n; i++)if (!visited[i])
    {
        printf("Component %d: ", ++c);
        run(i, mode);
        puts("");
    }
}

int main(void)
{
    int ch, u, v, m;
    puts("1.Create\n2.Add vertex\n3.Add edge\n4.Delete edge\n5.Display adjacency list\n6.DFS\n7.BFS\n8.Visited order\n9.Visited array\n10.Search reachable vertex\n11.Disconnected traversal\n12.Reachability\n13.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 13)
    {
        switch (ch)
        {
            case 1:
            create();
            break;
            case 2:
            if (n == MAX)puts("Graph full");
            else
            {
                printf("Added vertex %d\n", n++);
                reset();
            }
            break;
            case 3:
            case 4:
            printf("Vertices: ");
            scanf("%d%d", &u, &v);
            edge(u, v, ch == 3);
            break;
            case 5:
            show();
            break;
            case 6:
            printf("Source and DFS mode (1=recursive, 2=iterative): ");
            scanf("%d%d", &u, &m);
            if (m == 1 || m == 2)traverse(u, m);
            else puts("Invalid mode");
            break;
            case 7:
            case 12:
            printf("Source: ");
            scanf("%d", &u);
            traverse(u, ch == 7 ? 3:1);
            break;
            case 8:
            for (int i = 0; i < len; i++)printf("%d ", order[i]);
            puts("");
            break;
            case 9:
            for (int i = 0; i < n; i++)printf("%d ", visited[i]);
            puts("");
            break;
            case 10:
            printf("Source, target and mode (1=DFS, 2=iterative DFS, 3=BFS): ");
            scanf("%d%d%d", &u, &v, &m);
            if (valid(u) && valid(v) && m >= 1 && m <= 3)
            {
                traverse(u, m);
                puts(visited[v] ? "Found":"Not reachable");
            } else puts("Invalid input");
            break;
            case 11:
            printf("Mode (1=DFS, 2=iterative DFS, 3=BFS): ");
            scanf("%d", &m);
            if (m >= 1 && m <= 3)disconnected(m);
            else puts("Invalid mode");
            break;
            default:
            puts("Invalid choice");
        }
    }
    clear();
    return 0;
}
