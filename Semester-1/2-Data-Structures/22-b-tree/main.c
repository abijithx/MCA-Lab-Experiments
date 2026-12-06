#include <stdio.h>
#include <stdlib.h>
#define MAX 20
typedef struct Node
{
    int key[2*MAX-1], n, leaf;
    struct Node *child[2*MAX];
} Node;
Node *root = NULL;
int t = 2;
Node *newNode(int leaf)
{
    Node *p = calloc(1, sizeof *p);
    if (!p)exit(1);
    p->leaf = leaf;
    return p;
}

void clear(Node *p)
{
    if (!p)return;
    if (!p->leaf)for (int i = 0; i <= p->n; i++)clear(p->child[i]);
    free(p);
}

void create(void)
{
    int d;
    printf("Enter minimum degree: ");
    scanf("%d", &d);
    if (d < 2 || d > MAX)
    {
        puts("Invalid degree");
        return;
    }
    clear(root);
    root = NULL;
    t = d;
    puts("Empty B-Tree created");
}

Node *search(Node *p, int k)
{
    if (!p)return NULL;
    int i = 0;
    while (i < p->n && k > p->key[i])i++;
    if (i < p->n && k == p->key[i])return p;
    return p->leaf ? NULL:search(p->child[i], k);
}

void split(Node *p, int i)
{
    Node *y = p->child[i], *z = newNode(y->leaf);
    z->n = t-1;
    for (int j = 0; j < t-1; j++)z->key[j] = y->key[j+t];
    if (!y->leaf)for (int j = 0; j < t; j++)z->child[j] = y->child[j+t];
    y->n = t-1;
    for (int j = p->n; j > i; j--)p->child[j+1] = p->child[j];
    p->child[i+1] = z;
    for (int j = p->n-1; j >= i; j--)p->key[j+1] = p->key[j];
    p->key[i] = y->key[t-1];
    p->n++;
    puts("Node split");
}

void insertNonFull(Node *p, int k)
{
    int i = p->n-1;
    while (i >= 0 && k < p->key[i])
    {
        if (p->leaf)p->key[i+1] = p->key[i];
        i--;
    }
    i++;
    if (p->leaf)
    {
        p->key[i] = k;
        p->n++;
    } else
    {
        if (p->child[i]->n == 2*t-1)
        {
            split(p, i);
            if (k > p->key[i])i++;
        }
        insertNonFull(p->child[i], k);
    }
}

void insert(int k)
{
    if (search(root, k))
    {
        puts("Duplicate key");
        return;
    }
    if (!root)root = newNode(1);
    if (root->n == 2*t-1)
    {
        Node *p = newNode(0);
        p->child[0] = root;
        split(p, 0);
        root = p;
    }
    insertNonFull(root, k);
}

void inorder(Node *p)
{
    if (!p)return;
    for (int i = 0; i < p->n; i++)
    {
        if (!p->leaf)inorder(p->child[i]);
        printf("%d ", p->key[i]);
    }
    if (!p->leaf)inorder(p->child[p->n]);
}

int height(Node *p)
{
    if (!p)return -1;
    return p->leaf ? 0:1+height(p->child[0]);
}

int count(Node *p)
{
    if (!p)return 0;
    int c = 1;
    if (!p->leaf)for (int i = 0; i <= p->n; i++)c += count(p->child[i]);
    return c;
}

void printLevel(Node *p, int level)
{
    if (!p)return;
    if (level == 0)
    {
        printf("[ ");
        for (int i = 0; i < p->n; i++)printf("%d ", p->key[i]);
        printf("] ");
    } else if (!p->leaf)for (int i = 0; i <= p->n; i++)printLevel(p->child[i], level-1);
}

void display(void)
{
    if (!root)
    {
        puts("Tree is empty");
        return;
    }
    printf("Inorder: ");
    inorder(root);
    puts("\nLevel order:");
    for (int i = 0; i <= height(root); i++)
    {
        printf("Level %d: ", i);
        printLevel(root, i);
        puts("");
    }
}

int minimum(Node *p)
{
    while (!p->leaf)p = p->child[0];
    return p->key[0];
}

int maximum(Node *p)
{
    while (!p->leaf)p = p->child[p->n];
    return p->key[p->n-1];
}

void borrowLeft(Node *p, int i)
{
    Node *c = p->child[i], *s = p->child[i-1];
    for (int j = c->n; j > 0; j--)c->key[j] = c->key[j-1];
    if (!c->leaf)
    {
        for (int j = c->n+1; j > 0; j--)c->child[j] = c->child[j-1];
        c->child[0] = s->child[s->n];
    }
    c->key[0] = p->key[i-1];
    p->key[i-1] = s->key[s->n-1];
    c->n++;
    s->n--;
    puts("Borrowed from left sibling");
}

void borrowRight(Node *p, int i)
{
    Node *c = p->child[i], *s = p->child[i+1];
    c->key[c->n] = p->key[i];
    if (!c->leaf)c->child[c->n+1] = s->child[0];
    p->key[i] = s->key[0];
    for (int j = 1; j < s->n; j++)s->key[j-1] = s->key[j];
    if (!s->leaf)for (int j = 1; j <= s->n; j++)s->child[j-1] = s->child[j];
    c->n++;
    s->n--;
    puts("Borrowed from right sibling");
}

void merge(Node *p, int i)
{
    Node *c = p->child[i], *s = p->child[i+1];
    c->key[c->n] = p->key[i];
    for (int j = 0; j < s->n; j++)c->key[c->n+1+j] = s->key[j];
    if (!c->leaf)for (int j = 0; j <= s->n; j++)c->child[c->n+1+j] = s->child[j];
    c->n += s->n+1;
    for (int j = i+1; j < p->n; j++)p->key[j-1] = p->key[j];
    for (int j = i+2; j <= p->n; j++)p->child[j-1] = p->child[j];
    p->n--;
    free(s);
    puts("Sibling nodes merged");
}

void deleteNode(Node *p, int k)
{
    int i = 0;
    while (i < p->n && p->key[i] < k)i++;
    if (i < p->n && p->key[i] == k)
    {
        if (p->leaf)
        {
            for (int j = i+1; j < p->n; j++)p->key[j-1] = p->key[j];
            p->n--;
        } else if (p->child[i]->n >= t)
        {
            int x = maximum(p->child[i]);
            p->key[i] = x;
            deleteNode(p->child[i], x);
        } else if (p->child[i+1]->n >= t)
        {
            int x = minimum(p->child[i+1]);
            p->key[i] = x;
            deleteNode(p->child[i+1], x);
        } else
        {
            merge(p, i);
            deleteNode(p->child[i], k);
        }
    } else if (!p->leaf)
    {
        if (p->child[i]->n == t-1)
        {
            if (i > 0 && p->child[i-1]->n >= t)borrowLeft(p, i);
            else if (i < p->n && p->child[i+1]->n >= t)borrowRight(p, i);
            else if (i < p->n)merge(p, i);
            else
            {
                merge(p, i-1);
                i--;
            }
        }
        deleteNode(p->child[i], k);
    }
}

void deleteKey(int k)
{
    if (!search(root, k))
    {
        puts("Key not found");
        return;
    }
    deleteNode(root, k);
    if (root->n == 0)
    {
        Node *p = root;
        root = root->leaf ? NULL:root->child[0];
        free(p);
    }
    printf("Key %d deleted\n", k);
}

int main(void)
{
    int ch, n, k;
    puts("1.Create empty B-Tree\n2.Insert keys\n3.Display traversals\n4.Search\n5.Delete\n6.Minimum and maximum\n7.Height and node count\n8.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 8)
    {
        switch (ch)
        {
            case 1:
            create();
            break;
            case 2:
            printf("Enter number of keys: ");
            scanf("%d", &n);
            printf("Enter keys: ");
            while (n-- > 0)
            {
                scanf("%d", &k);
                insert(k);
            }
            break;
            case 3:
            display();
            break;
            case 4:
            printf("Enter key to search: ");
            scanf("%d", &k);
            puts(search(root, k) ? "Key found":"Key not found");
            break;
            case 5:
            printf("Enter key to delete: ");
            scanf("%d", &k);
            deleteKey(k);
            break;
            case 6:
            if (root)
            {
                printf("Minimum: %d\n", minimum(root));
                printf("Maximum: %d\n", maximum(root));
            } else puts("Tree is empty");
            break;
            case 7:
            printf("Height: %d\nTotal nodes: %d\n", height(root), count(root));
            break;
            default:
            puts("Invalid choice");
        }
    }
    clear(root);
    return 0;
}
