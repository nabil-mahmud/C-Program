
#include <stdio.h>

int main()
{
    int queue[5], front = 0, rear = -1, i;

    // ENQUEUE operation
    for(i = 0; i < 3; i++)
    {
        rear++;
        queue[rear] = (i + 1) * 10;
    }

    printf("Queue after insertion: ");
    for(i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }

    // DEQUEUE operation
    if(front > rear)
    {
        printf("\nQueue Underflow");
    }
    else
    {
        printf("\nDeleted data: %d", queue[front]);
        front++;
    }

    printf("\nQueue after deletion: ");
    for(i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }

    return 0;
}

