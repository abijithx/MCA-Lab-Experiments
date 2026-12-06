#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define RED 1
#define BLACK 0
typedef struct Node
{
    int key, color;
    struct Node *left, *right, *parent;
} Node;
Node sentinel, *NIL = &sentinel, *root;
void clear(Node *p)
{
    if (p == NIL)return;
    clear(p->left);
    clear(p->right);
    free(p);
}

void create(void)
{
    clear(root);
    root = NIL;
    NIL->parent = NIL;
    puts("Empty tree created");
}

Node *newNode(int k)
{
    Node *p = malloc(sizeof *p);
    if (!p)exit(1);
    *p = (Node){k,RED,NIL,NIL,NIL};
    return p;
}

void leftRotate(Node *x)
{
    Node *y = x->right;
    x->right = y->left;
    if (y->left != NIL)y->left->parent = x;
    y->parent = x->parent;
    if (x->parent == NIL)root = y;
    else if (x == x->parent->left)x->parent->left = y;
    else x->parent->right = y;
    y->left = x;
    x->parent = y;
}

void rightRotate(Node *x)
{
    Node *y = x->left;
    x->left = y->right;
    if (y->right != NIL)y->right->parent = x;
    y->parent = x->parent;
    if (x->parent == NIL)root = y;
    else if (x == x->parent->left)x->parent->left = y;
    else x->parent->right = y;
    y->right = x;
    x->parent = y;
}

Node *search(int k)
{
    Node *p = root;
    while (p != NIL && p->key != k)p = k < p->key ? p->left:p->right;
    return p;
}

void insertFix(Node *z)
{
    Node *p, *g, *u;
    while (z->parent->color == RED)
    {
        p = z->parent;
        g = p->parent;
        if (p == g->left)
        {
            u = g->right;
            if (u->color == RED)
            {
                p->color = u->color = BLACK;
                g->color = RED;
                z = g;
            } else
            {
                if (z == p->right)
                {
                    z = p;
                    leftRotate(z);
                }
                z->parent->color = BLACK;
                z->parent->parent->color = RED;
                rightRotate(z->parent->parent);
            }
        } else
        {
            u = g->left;
            if (u->color == RED)
            {
                p->color = u->color = BLACK;
                g->color = RED;
                z = g;
            } else
            {
                if (z == p->left)
                {
                    z = p;
                    rightRotate(z);
                }
                z->parent->color = BLACK;
                z->parent->parent->color = RED;
                leftRotate(z->parent->parent);
            }
        }
    }
    root->color = BLACK;
}

void insert(int k)
{
    Node *p = NIL, *x = root;
    while (x != NIL)
    {
        p = x;
        if (k == x->key)
        {
            puts("Duplicate key");
            return;
        }
        x = k < x->key ? x->left:x->right;
    } Node *z = newNode(k);
    z->parent = p;
    if (p == NIL)root = z;
    else if (k < p->key)p->left = z;
    else p->right = z;
    insertFix(z);
    printf("Inserted %d\n", k);
}

Node *minimum(Node *p)
{
    while (p->left != NIL)p = p->left;
    return p;
}

Node *maximum(Node *p)
{
    while (p->right != NIL)p = p->right;
    return p;
}

void transplant(Node *u, Node *v)
{
    if (u->parent == NIL)root = v;
    else if (u == u->parent->left)u->parent->left = v;
    else u->parent->right = v;
    v->parent = u->parent;
}

void deleteFix(Node *x)
{
    Node *w;
    while (x != root && x->color == BLACK)
    {
        if (x == x->parent->left)
        {
            w = x->parent->right;
            if (w->color == RED)
            {
                w->color = BLACK;
                x->parent->color = RED;
                leftRotate(x->parent);
                w = x->parent->right;
            }
            if (w->left->color == BLACK && w->right->color == BLACK)
            {
                w->color = RED;
                x = x->parent;
            } else
            {
                if (w->right->color == BLACK)
                {
                    w->left->color = BLACK;
                    w->color = RED;
                    rightRotate(w);
                    w = x->parent->right;
                }
                w->color = x->parent->color;
                x->parent->color = BLACK;
                w->right->color = BLACK;
                leftRotate(x->parent);
                x = root;
            }
        } else
        {
            w = x->parent->left;
            if (w->color == RED)
            {
                w->color = BLACK;
                x->parent->color = RED;
                rightRotate(x->parent);
                w = x->parent->left;
            }
            if (w->left->color == BLACK && w->right->color == BLACK)
            {
                w->color = RED;
                x = x->parent;
            } else
            {
                if (w->left->color == BLACK)
                {
                    w->right->color = BLACK;
                    w->color = RED;
                    leftRotate(w);
                    w = x->parent->left;
                }
                w->color = x->parent->color;
                x->parent->color = BLACK;
                w->left->color = BLACK;
                rightRotate(x->parent);
                x = root;
            }
        }
    }
    x->color = BLACK;
}

void deleteKey(int k)
{
    Node *z = search(k), *y, *x;
    if (z == NIL)
    {
        puts("Key not found");
        return;
    }
    y = z;
    int color = y->color;
    if (z->left == NIL)
    {
        x = z->right;
        transplant(z, x);
    } else if (z->right == NIL)
    {
        x = z->left;
        transplant(z, x);
    } else
    {
        y = minimum(z->right);
        color = y->color;
        x = y->right;
        if (y->parent == z)x->parent = y;
        else
        {
            transplant(y, x);
            y->right = z->right;
            y->right->parent = y;
        }
        transplant(z, y);
        y->left = z->left;
        y->left->parent = y;
        y->color = z->color;
    }
    free(z);
    if (color == BLACK)deleteFix(x);
    printf("Deleted %d\n", k);
}

void print(Node *p)
{
    printf("%d(%c) ", p->key, p->color == RED ? 'R':'B');
}

void inorder(Node *p)
{
    if (p == NIL)return;
    inorder(p->left);
    print(p);
    inorder(p->right);
}

void preorder(Node *p)
{
    if (p == NIL)return;
    print(p);
    preorder(p->left);
    preorder(p->right);
}

int height(Node *p)
{
    if (p == NIL)return 0;
    int a = height(p->left), b = height(p->right);
    return 1+(a > b ? a:b);
}

void printLevel(Node *p, int level)
{
    if (p == NIL)return;
    if (level == 1)print(p);
    else
    {
        printLevel(p->left, level-1);
        printLevel(p->right, level-1);
    }
}

void display(void)
{
    if (root == NIL)
    {
        puts("Tree is empty");
        return;
    }
    printf("Inorder: ");
    inorder(root);
    printf("\nPreorder: ");
    preorder(root);
    puts("\nLevel order:");
    int h = height(root);
    for (int i = 1; i <= h; i++)
    {
        printf("Level %d: ", i-1);
        printLevel(root, i);
        puts("");
    }
}

int check(Node *p, long long low, long long high)
{
    if (p == NIL)return 1;
    if (p->key <= low || p->key >= high)return -1;
    if (p->color != RED && p->color != BLACK)return -1;
    if (p->color == RED && (p->left->color == RED || p->right->color == RED))return -1;
    int a = check(p->left, low, p->key), b = check(p->right, p->key, high);
    if (a == -1 || b == -1 || a != b)return -1;
    return a+(p->color == BLACK);
}

void verify(void)
{
    puts(root->color == BLACK && NIL->color == BLACK && check(root, LLONG_MIN, LLONG_MAX) != -1 ? "Red-Black properties satisfied":"Red-Black properties violated");
}

int main(void)
{
    int ch, n, k;
    NIL->color = BLACK;
    NIL->left = NIL->right = NIL->parent = NIL;
    root = NIL;
    puts("1.Create empty tree\n2.Insert keys\n3.Display traversals\n4.Search\n5.Delete\n6.Minimum and maximum\n7.Verify properties\n8.Exit");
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
                verify();
            }
            break;
            case 3:
            display();
            break;
            case 4:
            printf("Enter key to search: ");
            scanf("%d", &k);
            puts(search(k) != NIL ? "Key found":"Key not found");
            break;
            case 5:
            printf("Enter key to delete: ");
            scanf("%d", &k);
            deleteKey(k);
            verify();
            break;
            case 6:
            if (root != NIL)
            {
                printf("Minimum: %d\n", minimum(root)->key);
                printf("Maximum: %d\n", maximum(root)->key);
            } else puts("Tree is empty");
            break;
            case 7:
            verify();
            break;
            default:
            puts("Invalid choice");
        }
    }
    clear(root);
    return 0;
}
