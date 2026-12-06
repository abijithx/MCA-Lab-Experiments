#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
Node *front = NULL, *rear = NULL;
int isEmpty(void)
{
    return front == NULL;
}

void enqueue(int x)
{
    Node *p = malloc(sizeof *p);
    if (!p)exit(1);
    p->data = x;
    p->next = NULL;
    if (rear)rear->next = p;
    else front = p;
    rear = p;
    rear->next = front;
}

void dequeue(void)
{
    if (isEmpty())
    {
        puts("Queue underflow");
        return;
    } Node *p = front;
    printf("Dequeued: %d\n", p->data);
    if (front == rear)front = rear = NULL;
    else
    {
        front = front->next;
        rear->next = front;
    }
    free(p);
}

void peek(void)
{
    if (front)printf("Front: %d\n", front->data);
    else puts("Queue is empty");
}

int count(void)
{
    int n = 0;
    if (front)
    {
        Node *p = front;
        do
        {
            n++;
            p = p->next;
        } while (p != front);
    }  return n;
}

void display(void)
{
    if (isEmpty())
    {
        puts("Queue is empty");
        return;
    }
    if (front)
    {
        Node *p = front;
        do
        {
            printf("%d ", p->data);
            p = p->next;
        } while (p != front);
    }  puts("");
}

int main(void)
{
    int ch, x;
    puts("1.Enqueue\n2.Dequeue\n3.Peek\n4.Is empty\n5.Display\n6.Count\n7.Exit");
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
            puts(isEmpty() ? "Empty":"Not empty");
            break;
            case 5:
            display();
            break;
            case 6:
            printf("Count: %d\n", count());
            break;
            default:
            puts("Invalid choice");
        }
    } while (front)
    {
        Node *p = front;
        if (front == rear)front = NULL;
        else front = front->next;
        free(p);
    }
    return 0;
}
