#include <stdio.h>
#define MAX 5
int a[MAX], front = -1, rear = -1;
int isEmpty(void)
{
    return front == -1;
}

int isFull(void)
{
    return !isEmpty() && (rear+1)%MAX == front;
}

void enqueue(int x)
{
    if (isFull())
    {
        puts("Queue overflow");
        return;
    }
    if (isEmpty())front = 0;
    rear = (rear+1)%MAX;
    a[rear] = x;
}

void dequeue(void)
{
    if (isEmpty())
    {
        puts("Queue underflow");
        return;
    }
    printf("Dequeued: %d\n", a[front]);
    if (front == rear)front = rear = -1;
    else front = (front+1)%MAX;
}

void peek(void)
{
    if (isEmpty())puts("Queue is empty");
    else printf("Front: %d\n", a[front]);
}

void display(void)
{
    if (isEmpty())
    {
        puts("Queue is empty");
        return;
    }
    int i = front;
    for (; ; i = (i+1)%MAX)
    {
        printf("%d ", a[i]);
        if (i == rear)break;
    }
    puts("");
}

int main(void)
{
    int ch, x;
    puts("1.Enqueue\n2.Dequeue\n3.Peek\n4.Display\n5.Is empty\n6.Is full\n7.Exit");
    while (printf("Enter choice: "), scanf("%d", &ch) == 1 && ch != 7)
    {
        switch (ch)
        {
            case 1:
            printf("Key: ");
            scanf("%d", &x);
            enqueue(x);
            break;
            case 2:
            dequeue();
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
