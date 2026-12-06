#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int x;
    struct Node *next;
} Node;
typedef struct
{
    Node *head;
} Set;
int search(Set *s, int x)
{
    for (Node *p = s->head; p; p = p->next)if (p->x == x)return 1;
    return 0;
}

void insert(Set *s, int x)
{
    if (search(s, x))
    {
        puts("Duplicate element");
        return;
    } Node **p = &s->head;
    while (*p)p = &(*p)->next;
    *p = malloc(sizeof **p);
    if (!*p)exit(1);
    **p = (Node){x,NULL};
}

void deleteKey(Set *s, int x)
{
    Node **p = &s->head;
    while (*p && (*p)->x != x)p = &(*p)->next;
    if (!*p)
    {
        puts("Not found");
        return;
    } Node *q = *p;
    *p = q->next;
    free(q);
}

void reset(Set *s)
{
    while (s->head)
    {
        Node *p = s->head;
        s->head = p->next;
        free(p);
    }
}

int cardinality(Set *s)
{
    int n = 0;
    for (Node *p = s->head; p; p = p->next)n++;
    return n;
}

void create(Set *s)
{
    int n, x;
    reset(s);
    printf("Enter count and elements: ");
    scanf("%d", &n);
    while (n-- > 0)
    {
        scanf("%d", &x);
        insert(s, x);
    }
}

void print(Set *s)
{
    printf("{ ");
    for (Node *p = s->head; p; p = p->next)
    {
        printf("%d ", p->x);
    }  puts("}");
}

void combine(Set *a, Set *b, int op)
{
    Set r = {0};
    for (Node *p = a->head; p; p = p->next)
    {
        if (op == 0 || (op == 1 && search(b, p->x)) || (op == 2 && !search(b, p->x))) insert(&r, p->x);
    }  if (op == 0)
    {
        for (Node *p = b->head; p; p = p->next)
        {
            if (!search(&r, p->x))insert(&r, p->x);
        }
    }
    print(&r);
    reset(&r);
}

int subset(Set *a, Set *b)
{
    for (Node *p = a->head; p; p = p->next)
    {
        if (!search(b, p->x))return 0;
    }  return 1;
}

int equal(Set *a, Set *b)
{
    return subset(a, b) && subset(b, a);
}

int main(void)
{
    Set a = {0}, b = {0}, *s;
    int ch, x, i;
    puts("1.Create sets\n2.Insert\n3.Delete\n4.Search\n5.Display\n6.Union\n7.Intersection\n8.Difference A-B\n9.Equality\n10.Subset\n11.Cardinality\n12.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 12)
    {
        if (ch >= 2 && ch <= 4)
        {
            printf("Set (1=A, 2=B) and key: ");
            scanf("%d%d", &i, &x);
            if (i != 1 && i != 2)
            {
                puts("Invalid set");
                continue;
            }
            s = i == 1 ? &a:&b;
        }
        switch (ch)
        {
            case 1:
            puts("Set A");
            create(&a);
            puts("Set B");
            create(&b);
            break;
            case 2:
            insert(s, x);
            break;
            case 3:
            deleteKey(s, x);
            break;
            case 4:
            puts(search(s, x) ? "Found":"Not found");
            break;
            case 5:
            printf("A: ");
            print(&a);
            printf("B: ");
            print(&b);
            break;
            case 6:
            case 7:
            case 8:
            combine(&a, &b, ch-6);
            break;
            case 9:
            puts(equal(&a, &b) ? "Equal":"Not equal");
            break;
            case 10:
            printf("A subset B: %s\nB subset A: %s\n", subset(&a, &b) ? "Yes":"No", subset(&b, &a) ? "Yes":"No");
            break;
            case 11:
            printf("Cardinality A: %d, B: %d\n", cardinality(&a), cardinality(&b));
            break;
            default:
            puts("Invalid choice");
        }
    }
    reset(&a);
    reset(&b);
    return 0;
}
