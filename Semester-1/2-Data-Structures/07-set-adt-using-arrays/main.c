#include <stdio.h>
#define MAX 200
#define INPUT_MAX 100
typedef struct
{
    int a[MAX], n;
} Set;
int search(Set *s, int x)
{
    for (int i = 0; i < s->n; i++)if (s->a[i] == x)return 1;
    return 0;
}

void insert(Set *s, int x)
{
    if (search(s, x))puts("Duplicate element");
    else if (s->n == MAX)puts("Set full");
    else s->a[s->n++] = x;
}

void deleteKey(Set *s, int x)
{
    int i = 0;
    while (i < s->n && s->a[i] != x)i++;
    if (i == s->n)
    {
        puts("Not found");
        return;
    }
    for (; i < s->n-1; i++)s->a[i] = s->a[i+1];
    s->n--;
}

void reset(Set *s)
{
    s->n = 0;
}

int cardinality(Set *s)
{
    return s->n;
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
        if (cardinality(s) < INPUT_MAX)insert(s, x);
        else puts("Set full");
    }
}

void print(Set *s)
{
    printf("{ ");
    for (int i = 0; i < s->n; i++)
    {
        int value = s->a[i];
        printf("%d ", value);
    }  puts("}");
}

void combine(Set *a, Set *b, int op)
{
    Set r = {0};
    for (int i = 0; i < a->n; i++)
    {
        int value = a->a[i];
        if (op == 0 || (op == 1 && search(b, value)) || (op == 2 && !search(b, value))) insert(&r, value);
    }  if (op == 0)
    {
        for (int i = 0; i < b->n; i++)
        {
            int value = b->a[i];
            if (!search(&r, value))insert(&r, value);
        }
    }
    print(&r);
    reset(&r);
}

int subset(Set *a, Set *b)
{
    for (int i = 0; i < a->n; i++)
    {
        int value = a->a[i];
        if (!search(b, value))return 0;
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
            if (cardinality(s) < INPUT_MAX)insert(s, x);
            else puts("Set full");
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
