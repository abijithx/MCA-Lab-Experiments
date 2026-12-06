#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
}  Node;
Node *head = NULL;
Node *newNode(int x)
{
    Node *p = calloc(1, sizeof *p);
    if (!p)exit(1);
    p->data = x;
    return p;
}

int count(void)
{
    int n = 0;
    for (Node *p = head; p; p = p->next)n++;
    return n;
}

void clear(void)
{
    while (head)
    {
        Node *p = head;
        head = head->next;
        free(p);
    }
}

void insert(int pos, int x)
{
    if (pos < 1 || pos > count()+1)
    {
        puts("Invalid position");
        return;
    } Node *p = newNode(x), *q = NULL, *r = head;
    for (int i = 1; i < pos; i++)
    {
        q = r;
        r = r->next;
    }
    p->next = r;
    p->prev = q;
    if (r)r->prev = p;
    if (q)q->next = p;
    else head = p;
}

void deleteAt(int pos)
{
    if (pos < 1 || pos > count())
    {
        puts("Invalid position");
        return;
    } Node *q = NULL, *p = head;
    for (int i = 1; i < pos; i++)
    {
        q = p;
        p = p->next;
    }
    if (q)q->next = p->next;
    else head = p->next;
    if (p->next)p->next->prev = q;
    printf("Deleted: %d\n", p->data);
    free(p);
}

void create(void)
{
    int n, x;
    clear();
    printf("Enter count and elements: ");
    scanf("%d", &n);
    while (n-- > 0)
    {
        scanf("%d", &x);
        insert(count()+1, x);
    }
}

void search(int x)
{
    int i = 1;
    for (Node *p = head; p; p = p->next, i++)if (p->data == x)
    {
        printf("Found at position %d\n", i);
        return;
    }
    puts("Not found");
}

void display(void)
{
    for (Node *p = head; p; p = p->next)printf("%d ", p->data);
    puts("");
}

void reverse(void)
{
    Node *p = head;
    while (p)
    {
        Node *next = p->next;
        p->next = p->prev;
        p->prev = next;
        head = p;
        p = next;
    }
}

void backward(void)
{
    Node *p = head;
    if (p)while (p->next)p = p->next;
    for (; p; p = p->prev)printf("%d ", p->data);
    puts("");
}

void sort(void)
{
    for (Node *p = head; p; p = p->next)for (Node *q = p->next; q; q = q->next)if (p->data > q->data)
    {
        int x = p->data;
        p->data = q->data;
        q->data = x;
    }
}

int main(void)
{
    int ch, x, pos;
    puts("1.Create\n2.Insert beginning\n3.Insert end\n4.Insert position\n5.Delete beginning\n6.Delete end\n7.Delete position\n8.Search\n9.Display forward\n10.Count\n11.Reverse\n12.Sort\n13.Display backward\n14.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 14)
    {
        switch (ch)
        {
            case 1:
            create();
            break;
            case 2:
            case 3:
            case 4:
            pos = ch == 2 ? 1:count()+1;
            if (ch == 4)
            {
                printf("Position: ");
                scanf("%d", &pos);
            }
            printf("Key: ");
            scanf("%d", &x);
            insert(pos, x);
            break;
            case 5:
            deleteAt(1);
            break;
            case 6:
            deleteAt(count());
            break;
            case 7:
            printf("Position: ");
            scanf("%d", &pos);
            deleteAt(pos);
            break;
            case 8:
            printf("Key: ");
            scanf("%d", &x);
            search(x);
            break;
            case 9:
            display();
            break;
            case 10:
            printf("Count: %d\n", count());
            break;
            case 11:
            reverse();
            break;
            case 12:
            sort();
            break;
            case 13:
            backward();
            break;
            default:
            puts("Invalid choice");
        }
    }
    clear();
    return 0;
}
