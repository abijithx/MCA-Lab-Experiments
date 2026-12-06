#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
Node *top = NULL;
int isEmpty(void)
{
    return top == NULL;
}

void push(int x)
{
    Node *p = malloc(sizeof *p);
    if (!p)exit(1);
    p->data = x;
    p->next = top;
    top = p;
}

void pop(void)
{
    if (isEmpty())
    {
        puts("Stack underflow");
        return;
    } Node *p = top;
    printf("Popped: %d\n", p->data);
    top = p->next;
    free(p);
}

void peek(void)
{
    if (top)printf("Top: %d\n", top->data);
    else puts("Stack is empty");
}

void display(void)
{
    for (Node *p = top; p; p = p->next)printf("%d ", p->data);
    puts("");
}

int main(void)
{
    int ch, x;
    puts("1.Push\n2.Pop\n3.Peek\n4.Display\n5.Is empty\n6.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 6)
    {
        switch (ch)
        {
            case 1:
            printf("Key: ");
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
            default:
            puts("Invalid choice");
        }
    } while (top)
    {
        Node *p = top;
        top = p->next;
        free(p);
    }
    return 0;
}
