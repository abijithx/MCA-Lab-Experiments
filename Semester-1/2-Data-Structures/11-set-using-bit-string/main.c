#include <stdio.h>
#define MAX 10
typedef unsigned int Set;
int search(Set s, int x)
{
    return x >= 0 && x < MAX && (s&(1U<<x));
}

void insert(Set *s, int x)
{
    if (x < 0 || x >= MAX)puts("Invalid element");
    else if (search(*s, x))puts("Duplicate element");
    else *s |= 1U<<x;
}

void deleteKey(Set *s, int x)
{
    if (search(*s, x))*s &= ~(1U<<x);
    else puts("Not found");
}

Set create(void)
{
    Set s = 0;
    int n, x;
    printf("Enter count and elements: ");
    scanf("%d", &n);
    while (n-- > 0)
    {
        scanf("%d", &x);
        insert(&s, x);
    }
    return s;
}

void display(Set s)
{
    printf("{ ");
    for (int i = 0; i < MAX; i++)if (search(s, i))printf("%d ", i);
    puts("}");
}

void bitString(Set s)
{
    for (int i = MAX-1; i >= 0; i--)printf("%u", (s>>i)&1U);
    puts("");
}

int cardinality(Set s)
{
    int n = 0;
    while (s)
    {
        n += s&1U;
        s>>=1;
    }
    return n;
}

int main(void)
{
    Set a = 0, b = 0, *s;
    int ch, i, x;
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
            a = create();
            puts("Set B");
            b = create();
            break;
            case 2:
            insert(s, x);
            break;
            case 3:
            deleteKey(s, x);
            break;
            case 4:
            puts(search(*s, x) ? "Found":"Not found");
            break;
            case 5:
            printf("A: ");
            display(a);
            bitString(a);
            printf("B: ");
            display(b);
            bitString(b);
            break;
            case 6:
            display(a|b);
            break;
            case 7:
            display(a&b);
            break;
            case 8:
            display(a&~b);
            break;
            case 9:
            puts(a == b ? "Equal":"Not equal");
            break;
            case 10:
            printf("A subset B: %s\nB subset A: %s\n", (a&b) == a ? "Yes":"No", (a&b) == b ? "Yes":"No");
            break;
            case 11:
            printf("Cardinality A: %d, B: %d\n", cardinality(a), cardinality(b));
            break;
            default:
            puts("Invalid choice");
        }
    }
    return 0;
}
