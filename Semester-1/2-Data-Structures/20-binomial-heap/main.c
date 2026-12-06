#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int key, degree;
    struct Node *parent, *child, *sibling;
} Node;
Node *heap = NULL;
Node *newNode(int key)
{
    Node *p = calloc(1, sizeof *p);
    if (!p)exit(1);
    p->key = key;
    return p;
}

void clear(Node *h)
{
    if (h)
    {
        clear(h->child);
        clear(h->sibling);
        free(h);
    }
}

void link(Node *y, Node *z)
{
    y->parent = z;
    y->sibling = z->child;
    z->child = y;
    z->degree++;
}

Node *merge(Node *a, Node *b)
{
    if (!a)return b;
    if (!b)return a;
    if (a->degree <= b->degree)
    {
        a->sibling = merge(a->sibling, b);
        return a;
    }
    b->sibling = merge(a, b->sibling);
    return b;
}

Node *unionHeap(Node *a, Node *b)
{
    Node *h = merge(a, b);
    if (!h)return NULL;
    Node *prev = NULL, *x = h, *next = x->sibling;
    while (next)
    {
        if (x->degree != next->degree || (next->sibling && next->sibling->degree == x->degree))
        {
            prev = x;
            x = next;
        } else if (x->key <= next->key)
        {
            x->sibling = next->sibling;
            link(next, x);
        } else
        {
            if (prev)prev->sibling = next;
            else h = next;
            link(x, next);
            x = next;
        }
        next = x->sibling;
    }
    return h;
}

Node *insert(Node *h, int key)
{
    return unionHeap(h, newNode(key));
}

Node *readHeap(Node *h)
{
    int n, x;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    while (n-- > 0)
    {
        scanf("%d", &x);
        h = insert(h, x);
    }
    return h;
}

Node *minimum(Node *h)
{
    Node *min = h;
    for (; h; h = h->sibling)if (h->key < min->key)min = h;
    return min;
}

void printTree(Node *h, int level)
{
    if (!h)return;
    for (int i = 0; i < level; i++)printf("  ");
    printf("%d\n", h->key);
    for (Node *p = h->child; p; p = p->sibling)printTree(p, level+1);
}

void display(Node *h)
{
    if (!h)
    {
        puts("Heap is empty");
        return;
    }
    printf("Root list: ");
    for (Node *p = h; p; p = p->sibling)printf("%d(B%d) ", p->key, p->degree);
    puts("");
    for (; h; h = h->sibling)
    {
        printf("Binomial Tree B%d:\n", h->degree);
        printTree(h, 0);
    }
}

Node *search(Node *h, int key)
{
    if (!h || h->key == key)return h;
    Node *p = search(h->child, key);
    return p ? p:search(h->sibling, key);
}

Node *removeRoot(Node *h, Node *x)
{
    Node **p = &h;
    while (*p != x)p = &(*p)->sibling;
    *p = x->sibling;
    Node *c = x->child, *rev = NULL;
    while (c)
    {
        Node *next = c->sibling;
        c->sibling = rev;
        c->parent = NULL;
        rev = c;
        c = next;
    }
    free(x);
    return unionHeap(h, rev);
}

Node *extractMin(Node *h)
{
    if (!h)
    {
        puts("Heap is empty");
        return h;
    } Node *p = minimum(h);
    printf("Extracted minimum: %d\n", p->key);
    return removeRoot(h, p);
}

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

void decreaseKey(Node *h, int old, int key)
{
    Node *p = search(h, old);
    if (!p)puts("Element not found");
    else if (key > old)puts("Invalid new key");
    else
    {
        p->key = key;
        while (p->parent && p->key < p->parent->key)
        {
            swap(&p->key, &p->parent->key);
            p = p->parent;
        }
        puts("Key decreased");
    }
}

Node *deleteKey(Node *h, int key)
{
    Node *p = search(h, key);
    if (!p)
    {
        puts("Element not found");
        return h;
    } while (p->parent)
    {
        swap(&p->key, &p->parent->key);
        p = p->parent;
    }
    printf("Element %d deleted\n", key);
    return removeRoot(h, p);
}

int main(void)
{
    int ch, x, y;
    Node *p, *h2;
    puts("1.Create empty heap\n2.Insert elements\n3.Display heap\n4.Find minimum\n5.Union heaps\n6.Extract minimum\n7.Decrease key\n8.Delete element\n9.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 9)
    {
        switch (ch)
        {
            case 1:
            clear(heap);
            heap = NULL;
            puts("Empty heap created");
            break;
            case 2:
            heap = readHeap(heap);
            break;
            case 3:
            display(heap);
            break;
            case 4:
            p = minimum(heap);
            if (p)printf("Minimum: %d\n", p->key);
            else puts("Heap is empty");
            break;
            case 5:
            puts("Create second heap");
            h2 = readHeap(NULL);
            heap = unionHeap(heap, h2);
            puts("Heaps merged");
            break;
            case 6:
            heap = extractMin(heap);
            break;
            case 7:
            printf("Enter old and new key: ");
            scanf("%d%d", &x, &y);
            decreaseKey(heap, x, y);
            break;
            case 8:
            printf("Enter element to delete: ");
            scanf("%d", &x);
            heap = deleteKey(heap, x);
            break;
            default:
            puts("Invalid choice");
        }
    }
    clear(heap);
    return 0;
}
