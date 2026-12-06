#include <stdio.h>
#define MAX 100
int parent[MAX], rank[MAX], n;
int valid(int x)
{
    return x >= 0 && x < n;
}

void create(void)
{
    int x;
    printf("Number of elements: ");
    scanf("%d", &x);
    if (x < 0 || x > MAX)
    {
        puts("Invalid size");
        return;
    }
    n = x;
    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
        rank[i] = 0;
    }
}

void makeSet(void)
{
    if (n == MAX)
    {
        puts("Full");
        return;
    }
    parent[n] = n;
    rank[n] = 0;
    printf("Created %d\n", n++);
}

int findSet(int x)
{
    return parent[x] == x ? x:(parent[x] = findSet(parent[x]));
}

void unionSet(int x, int y)
{
    x = findSet(x);
    y = findSet(y);
    if (x == y)
    {
        puts("Already in same set");
        return;
    }
    if (rank[x] < rank[y])parent[x] = y;
    else
    {
        parent[y] = x;
        if (rank[x] == rank[y])rank[x]++;
    }
    puts("Sets merged");
}

void display(void)
{
    for (int i = 0; i < n; i++)if (findSet(i) == i)
    {
        printf("{ ");
        for (int j = 0; j < n; j++)if (findSet(j) == i)printf("%d ", j);
        puts("}");
    }
}

int main(void)
{
    int ch, x, y;
    puts("1.Create\n2.Make set\n3.Find\n4.Union\n5.Connectivity\n6.Display\n7.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 7)
    {
        switch (ch)
        {
            case 1:
            create();
            break;
            case 2:
            makeSet();
            break;
            case 3:
            printf("Element: ");
            scanf("%d", &x);
            if (valid(x))printf("Representative: %d\n", findSet(x));
            else puts("Invalid element");
            break;
            case 4:
            case 5:
            printf("Elements: ");
            scanf("%d%d", &x, &y);
            if (!valid(x) || !valid(y))puts("Invalid element");
            else if (ch == 4)unionSet(x, y);
            else puts(findSet(x) == findSet(y) ? "Connected":"Not connected");
            break;
            case 6:
            display();
            break;
            default:
            puts("Invalid choice");
        }
    }
    return 0;
}
