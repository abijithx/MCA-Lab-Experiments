#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *left, *right;
} Node;
Node *createNode(int x)
{
    Node *p = malloc(sizeof *p);
    if (!p)exit(1);
    *p = (Node){x,NULL,NULL};
    return p;
}

Node *insert(Node *root, int x)
{
    if (!root)return createNode(x);
    if (x < root->data)root->left = insert(root->left, x);
    else if (x > root->data)root->right = insert(root->right, x);
    else puts("Duplicate element");
    return root;
}

Node *search(Node *root, int x)
{
    if (!root || root->data == x)return root;
    return search(x < root->data ? root->left:root->right, x);
}

Node *minimum(Node *p)
{
    while (p->left)p = p->left;
    return p;
}

Node *delete(Node *root, int x)
{
    if (!root)return NULL;
    if (x < root->data)root->left = delete(root->left, x);
    else if (x > root->data)root->right = delete(root->right, x);
    else
    {
        if (!root->left || !root->right)
        {
            Node *t = root->left ? root->left:root->right;
            free(root);
            return t;
        } Node *t = minimum(root->right);
        root->data = t->data;
        root->right = delete(root->right, t->data);
    }
    return root;
}

void inorder(Node *p)
{
    if (p)
    {
        inorder(p->left);
        printf("%d ", p->data);
        inorder(p->right);
    }
}

void clear(Node *p)
{
    if (p)
    {
        clear(p->left);
        clear(p->right);
        free(p);
    }
}

int main(void)
{
    Node *root = NULL;
    int ch, x, n;
    puts("1.Insert\n2.Search\n3.Delete\n4.Inorder traversal\n5.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 5)
    {
        switch (ch)
        {
            case 1:
            printf("Enter number of elements: ");
            scanf("%d", &n);
            printf("Enter elements: ");
            while (n-- > 0)
            {
                scanf("%d", &x);
                root = insert(root, x);
            }
            break;
            case 2:
            printf("Enter element to search: ");
            scanf("%d", &x);
            printf(search(root, x) ? "Element %d found\n":"Element %d not found\n", x);
            break;
            case 3:
            printf("Enter element to delete: ");
            scanf("%d", &x);
            if (search(root, x))
            {
                root = delete(root, x);
                printf("Element %d deleted\nInorder: ", x);
                inorder(root);
                puts("");
            } else puts("Element not found");
            break;
            case 4:
            printf("Inorder: ");
            inorder(root);
            puts("");
            break;
            default:
            puts("Invalid choice");
        }
    }
    clear(root);
    return 0;
}
