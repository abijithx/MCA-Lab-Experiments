#include <stdio.h>
#include <string.h>
#define MAX 100
int adj[MAX][MAX], trans[MAX][MAX], visited[MAX], stack[MAX], top = -1, n;
void reset(void)
{
    memset(visited, 0, sizeof visited);
}

void create(void)
{
    int e, u, v;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX)
    {
        n = 0;
        puts("Invalid size");
        return;
    }
    memset(adj, 0, sizeof adj);
    printf("Enter number of edges: ");
    scanf("%d", &e);
    puts("Enter directed edges:");
    while (e-- > 0)
    {
        scanf("%d%d", &u, &v);
        if (u >= 0 && u < n && v >= 0 && v < n)adj[u][v] = 1;
        else puts("Invalid edge");
    }
}

void dfs1(int v)
{
    visited[v] = 1;
    for (int i = 0; i < n; i++)if (adj[v][i] && !visited[i])dfs1(i);
    stack[++top] = v;
}

void transpose(void)
{
    for (int i = 0; i < n; i++)for (int j = 0; j < n; j++)trans[i][j] = adj[j][i];
}

void dfs2(int v)
{
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < n; i++)if (trans[v][i] && !visited[i])dfs2(i);
}

void kosaraju(void)
{
    int count = 0;
    if (!n)
    {
        puts("Create graph first");
        return;
    }
    reset();
    top = -1;
    for (int i = 0; i < n; i++)if (!visited[i])dfs1(i);
    transpose();
    reset();
    while (top >= 0)
    {
        int v = stack[top--];
        if (!visited[v])
        {
            printf("SCC %d: ", ++count);
            dfs2(v);
            puts("");
        }
    }
    printf("Total SCCs: %d\n", count);
}

int main(void)
{
    int ch;
    puts("1.Create graph\n2.Find strongly connected components\n3.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 3)
    {
        if (ch == 1)create();
        else if (ch == 2)kosaraju();
        else puts("Invalid choice");
    }
    return 0;
}
