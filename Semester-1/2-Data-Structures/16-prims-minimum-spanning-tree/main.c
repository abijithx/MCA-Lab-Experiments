#include <stdio.h>
#include <limits.h>
#define MAX 100
#define INF LLONG_MAX
long long adj[MAX][MAX];
int n;
void create(void)
{
    int e, u, v, w, x;
    printf("Enter number of vertices: ");
    scanf("%d", &x);
    printf("Enter number of edges: ");
    scanf("%d", &e);
    if (x < 1 || x > MAX || e < 0)
    {
        puts("Invalid graph size");
        return;
    }
    n = x;
    for (int i = 0; i < n; i++)for (int j = 0; j < n; j++)adj[i][j] = INF;
    puts("Enter edges (u v weight):");
    while (e-- > 0)
    {
        scanf("%d%d%d", &u, &v, &w);
        if (u >= 0 && u < n && v >= 0 && v < n && u != v)
        {
            if (w < adj[u][v])adj[u][v] = adj[v][u] = w;
        } else puts("Invalid edge");
    }
}

void prim(int start)
{
    int selected[MAX] = {0}, parent[MAX];
    long long key[MAX], cost = 0;
    for (int i = 0; i < n; i++)
    {
        key[i] = INF;
        parent[i] = -1;
    }
    key[start] = 0;
    for (int i = 0; i < n; i++)
    {
        int u = -1;
        for (int v = 0; v < n; v++)if (!selected[v] && (u == -1 || key[v] < key[u]))u = v;
        if (u == -1 || key[u] == INF)
        {
            puts("Graph is disconnected\nNo spanning tree exists");
            return;
        }
        selected[u] = 1;
        cost += key[u];
        for (int v = 0; v < n; v++)if (!selected[v] && adj[u][v] < key[v])
        {
            key[v] = adj[u][v];
            parent[v] = u;
        }
    }
    puts("Edge\tWeight");
    for (int v = 0; v < n; v++)if (parent[v] != -1)printf("%d - %d\t%lld\n", parent[v], v, key[v]);
    printf("Total MST cost: %lld\n", cost);
}

int main(void)
{
    int ch, s;
    puts("1.Create graph\n2.Prim's MST\n3.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 3)
    {
        if (ch == 1)create();
        else if (ch == 2)
        {
            printf("Enter starting vertex: ");
            scanf("%d", &s);
            if (s >= 0 && s < n)prim(s);
            else puts("Invalid vertex");
        } else puts("Invalid choice");
    }
    return 0;
}
