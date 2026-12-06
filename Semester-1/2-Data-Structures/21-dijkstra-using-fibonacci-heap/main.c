#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define MAX 100
#define INF LLONG_MAX
typedef struct Edge
{
    int v, w;
    struct Edge *next;
} Edge;
typedef struct Node
{
    int v, degree, mark;
    long long key;
    struct Node *parent, *child, *left, *right;
} Node;
Edge *adj[MAX];
Node *min = NULL, *ptr[MAX];
long long dist[MAX];
int pred[MAX], n, done[MAX];
void create(void)
{
    int e, u, v, w;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX)
    {
        n = 0;
        puts("Invalid size");
        return;
    }
    printf("Enter number of edges: ");
    scanf("%d", &e);
    puts("Enter edges (u v weight):");
    while (e-- > 0)
    {
        scanf("%d%d%d", &u, &v, &w);
        if (u < 0 || u >= n || v < 0 || v >= n || w < 0)
        {
            puts("Invalid edge");
            continue;
        } Edge *p = malloc(sizeof *p);
        if (!p)exit(1);
        *p = (Edge){v,w,adj[u]};
        adj[u] = p;
    }
}

Node *merge(Node *a, Node *b)
{
    if (!a)return b;
    if (!b)return a;
    Node *r = a->right, *l = b->left;
    a->right = b;
    b->left = a;
    r->left = l;
    l->right = r;
    return a->key <= b->key ? a:b;
}

Node *insert(int v, long long key)
{
    Node *x = calloc(1, sizeof *x);
    if (!x)exit(1);
    x->v = v;
    x->key = key;
    x->left = x->right = x;
    min = merge(min, x);
    return x;
}

void detach(Node *x)
{
    x->left->right = x->right;
    x->right->left = x->left;
    x->left = x->right = x;
}

void link(Node *y, Node *x)
{
    y->parent = x;
    y->mark = 0;
    x->child = merge(x->child, y);
    x->degree++;
}

void consolidate(void)
{
    Node *a[MAX] = {NULL};
    while (min)
    {
        Node *x = min;
        min = x->right == x ? NULL:x->right;
        detach(x);
        int d = x->degree;
        while (a[d])
        {
            Node *y = a[d];
            if (x->key > y->key)
            {
                Node *t = x;
                x = y;
                y = t;
            }
            a[d] = NULL;
            link(y, x);
            d++;
        }
        a[d] = x;
    }
    for (int i = 0; i < MAX; i++)if (a[i])min = merge(min, a[i]);
}

Node *extractMin(void)
{
    Node *z = min;
    if (!z)return NULL;
    Node *c = z->child;
    if (c)
    {
        Node *p = c;
        do
        {
            p->parent = NULL;
            p->mark = 0;
            p = p->right;
        } while (p != c);
    }
    min = z->right == z ? NULL:z->right;
    detach(z);
    min = merge(min, c);
    z->child = NULL;
    if (min)consolidate();
    return z;
}

void cut(Node *x, Node *y)
{
    if (y->child == x)y->child = x->right == x ? NULL:x->right;
    detach(x);
    y->degree--;
    x->parent = NULL;
    x->mark = 0;
    min = merge(min, x);
}

void cascadingCut(Node *y)
{
    Node *z = y->parent;
    if (z)
    {
        if (!y->mark)y->mark = 1;
        else
        {
            cut(y, z);
            cascadingCut(z);
        }
    }
}

void decreaseKey(Node *x, long long key)
{
    x->key = key;
    Node *y = x->parent;
    if (y && x->key < y->key)
    {
        cut(x, y);
        cascadingCut(y);
    }
    if (x->key < min->key)min = x;
}

void initialize(int s)
{
    min = NULL;
    for (int i = 0; i < n; i++)
    {
        dist[i] = i == s ? 0:INF;
        pred[i] = -1;
        done[i] = 0;
        ptr[i] = insert(i, dist[i]);
    }
}

void dijkstra(int s)
{
    initialize(s);
    while (min)
    {
        Node *x = extractMin();
        int u = x->v;
        done[u] = 1;
        ptr[u] = NULL;
        free(x);
        if (dist[u] == INF)continue;
        for (Edge *p = adj[u]; p; p = p->next)
        {
            int v = p->v;
            if (!done[v] && dist[u]+p->w < dist[v])
            {
                dist[v] = dist[u]+p->w;
                pred[v] = u;
                decreaseKey(ptr[v], dist[v]);
            }
        }
    }
}

void display(int s)
{
    printf("Vertex\tDistance from %d\n", s);
    for (int i = 0; i < n; i++)
    {
        if (dist[i] == INF)printf("%d\tUnreachable\n", i);
        else printf("%d\t%lld\n", i, dist[i]);
    }
}

void path(int v)
{
    if (pred[v] != -1)
    {
        path(pred[v]);
        printf(" -> ");
    }
    printf("%d", v);
}

void shortestPath(int s, int v)
{
    if (dist[v] == INF)printf("Vertex %d is unreachable from %d\n", v, s);
    else
    {
        printf("Shortest path: ");
        path(v);
        printf("\nCost: %lld\n", dist[v]);
    }
}

int main(void)
{
    int ch, s = -1, v;
    create();
    if (!n)return 0;
    puts("1.Run Dijkstra\n2.Display shortest distances\n3.Display shortest path\n4.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 4)
    {
        if (ch == 1)
        {
            printf("Enter source vertex: ");
            scanf("%d", &v);
            if (v >= 0 && v < n)
            {
                s = v;
                dijkstra(s);
                puts("Dijkstra completed");
            } else puts("Invalid vertex");
        } else if (ch == 2 || ch == 3)
        {
            if (s == -1)
            {
                puts("Run Dijkstra first");
                continue;
            }
            if (ch == 2)display(s);
            else
            {
                printf("Enter destination: ");
                scanf("%d", &v);
                if (v >= 0 && v < n)shortestPath(s, v);
                else puts("Invalid vertex");
            }
        } else puts("Invalid choice");
    }
    for (int i = 0; i < n; i++)while (adj[i])
    {
        Edge *p = adj[i];
        adj[i] = p->next;
        free(p);
    }
    return 0;
}
