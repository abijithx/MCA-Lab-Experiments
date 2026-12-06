#include <stdio.h>
#include <string.h>
#define MAX 100
int adj[MAX][MAX], n, visited[MAX];
int valid(int v)
{
    return v >= 0 && v < n;
}

void edge(int u, int v)
{
    if (valid(u) && valid(v))adj[u][v] = 1;
    else puts("Invalid edge");
}

void create(void)
{
    int x, e, u, v;
    printf("Vertices and edges: ");
    scanf("%d%d", &x, &e);
    if (x < 1 || x > MAX || e < 0)
    {
        puts("Invalid size");
        return;
    }
    n = x;
    memset(adj, 0, sizeof adj);
    puts("Enter directed edges:");
    while (e-- > 0)
    {
        scanf("%d%d", &u, &v);
        edge(u, v);
    }
}

void visit(int u)
{
    visited[u] = 1;
    printf("%d ", u);
}

void dfs(int u)
{
    visit(u);
    for (int v = 0; v < n; v++)if (adj[u][v] && !visited[v])dfs(v);
}

void iterative(int s)
{
    int stack[MAX], next[MAX] = {0}, top = 0;
    stack[0] = s;
    visit(s);
    while (top >= 0)
    {
        int u = stack[top], v = -1;
        while (next[u] < n)
        {
            int x = next[u]++;
            if (adj[u][x] && !visited[x])
            {
                v = x;
                break;
            }
        }
        if (v < 0)top--;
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
        for (int v = 0; v < n; v++)if (adj[u][v] && !visited[v])
        {
            visit(v);
            q[r++] = v;
        }
    }
}

void run(int s, int mode)
{
    if (mode == 1)dfs(s);
    else if (mode == 2)iterative(s);
    else bfs(s);
}

void topo(void)
{
    int d[MAX] = {0}, q[MAX], f = 0, r = 0;
    for (int i = 0; i < n; i++)for (int j = 0; j < n; j++)d[j] += adj[i][j];
    for (int i = 0; i < n; i++)if (!d[i])q[r++] = i;
    while (f < r)
    {
        int u = q[f++];
        for (int v = 0; v < n; v++)if (adj[u][v] && --d[v] == 0)q[r++] = v;
    }
    if (r != n)
    {
        puts("Cycle detected: no topological ordering");
        return;
    }
    printf("Topological order: ");
    for (int i = 0; i < r; i++)printf("%d ", q[i]);
    puts("");
}

void disconnected(int mode)
{
    memset(visited, 0, sizeof visited);
    for (int i = 0; i < n; i++)if (!visited[i])
    {
        run(i, mode);
        puts("");
    }
}

int main(void)
{
    int ch, u, v, m;
    puts("1.Create\n2.Add edge\n3.Recursive DFS\n4.Iterative DFS\n5.BFS\n6.Topological sort\n7.Disconnected traversal\n8.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 8)
    {
        switch (ch)
        {
            case 1:
            create();
            break;
            case 2:
            printf("Directed edge: ");
            scanf("%d%d", &u, &v);
            edge(u, v);
            break;
            case 3:
            case 4:
            case 5:
            printf("Source: ");
            scanf("%d", &u);
            if (valid(u))
            {
                memset(visited, 0, sizeof visited);
                run(u, ch-2);
                puts("");
            } else puts("Invalid vertex");
            break;
            case 6:
            topo();
            break;
            case 7:
            printf("Mode (1=DFS, 2=iterative DFS, 3=BFS): ");
            scanf("%d", &m);
            if (m >= 1 && m <= 3)disconnected(m);
            else puts("Invalid mode");
            break;
            default:
            puts("Invalid choice");
        }
    }
    return 0;
}
