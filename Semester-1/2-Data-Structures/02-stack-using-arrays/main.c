#include <stdio.h>
#define MAX 5
int a[MAX], top = -1;
int isEmpty(void)
{
    return top == -1;
}

int isFull(void)
{
    return top == MAX-1;
}

void push(int x)
{
    if (isFull()) puts("Stack overflow");
    else a[++top] = x;
}

void pop(void)
{
    if (isEmpty()) puts("Stack underflow");
    else printf("Popped: %d\n", a[top--]);
}

void peek(void)
{
    if (isEmpty()) puts("Stack is empty");
    else printf("Top: %d\n", a[top]);
}

void display(void)
{
    if (isEmpty()) puts("Stack is empty");
    else
    {
        for (int i = top; i >= 0; i--) printf("%d ", a[i]);
        puts("");
    }
}

int main(void)
{
    int ch, x;
    puts("1.Push\n2.Pop\n3.Peek\n4.Display\n5.Is empty\n6.Is full\n7.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 7)
    {
        switch (ch)
        {
            case 1:
            printf("Enter element: ");
            scanf("%d", &x);
            push(x);
            break;
            case 2:
            pop();
            break;
            case 3:
            peek();
            break;
            case 4:
            display();
            break;
            case 5:
            puts(isEmpty() ? "Empty":"Not empty");
            break;
            case 6:
            puts(isFull() ? "Full":"Not full");
            break;
            default:
            puts("Invalid choice");
        }
    }
    return 0;
}
