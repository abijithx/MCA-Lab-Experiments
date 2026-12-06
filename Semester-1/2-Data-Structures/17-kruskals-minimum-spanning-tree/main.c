#include <stdio.h>
#include <stdlib.h>
#define MAX 100
#define EMAX 4950
typedef struct
{
    int u, v, w;
} Edge;
Edge edges[EMAX];
int parent[MAX], rank[MAX], n, e;
void makeSet(void)
{
    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
        rank[i] = 0;
    }
}

int find(int x)
{
    return parent[x] == x ? x:(parent[x] = find(parent[x]));
}

void unionSet(int x, int y)
{
    x = find(x);
    y = find(y);
    if (x == y)return;
    if (rank[x] < rank[y])parent[x] = y;
    else
    {
        parent[y] = x;
        if (rank[x] == rank[y])rank[x]++;
    }
}

int compare(const void *a, const void *b)
{
    const Edge *x = a, *y = b;
    return (x->w > y->w)-(x->w < y->w);
}

void create(void)
{
    int m, u, v, w;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &m);
    e = 0;
    if (n < 1 || n > MAX || m < 0 || m > EMAX)
    {
        n = 0;
        puts("Invalid graph size");
        return;
    }
    puts("Enter edges (u v weight):");
    while (m-- > 0)
    {
        scanf("%d%d%d", &u, &v, &w);
        if (u >= 0 && u < n && v >= 0 && v < n)edges[e++] = (Edge){u,v,w};
        else puts("Invalid edge");
    }
}

void kruskal(void)
{
    int count = 0;
    long long cost = 0;
    if (!n)
    {
        puts("Create graph first");
        return;
    }
    makeSet();
    qsort(edges, e, sizeof(Edge), compare);
    puts("Edge\tWeight\tStatus");
    for (int i = 0; i < e; i++)
    {
        int u = edges[i].u, v = edges[i].v, w = edges[i].w;
        printf("%d - %d\t%d\t", u, v, w);
        if (find(u) != find(v))
        {
            unionSet(u, v);
            cost += w;
            count++;
            puts("Accepted");
        } else puts("Rejected (Forms cycle)");
    }
    if (count == n-1)printf("Total MST cost: %lld\n", cost);
    else
    {
        puts("Graph is disconnected\nNo spanning tree exists");
        printf("Spanning forest cost: %lld\n", cost);
    }
}

int main(void)
{
    int ch;
    puts("1.Create graph\n2.Kruskal's MST\n3.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 3)
    {
        if (ch == 1)create();
        else if (ch == 2)kruskal();
        else puts("Invalid choice");
    }
    return 0;
}
