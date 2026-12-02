/*
 * 02-queue-array.c — Queue (FIFO) using an array
 * Topic: DSA — enqueue adds at the rear, dequeue removes from the front.
 */
#include <stdio.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int value)
{
    if (rear == MAX - 1) {
        printf("Queue is full!\n");
        return;
    }
    if (front == -1)
        front = 0;
    queue[++rear] = value;
    printf("%d enqueued.\n", value);
}

void dequeue(void)
{
    if (front == -1 || front > rear) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Dequeued: %d\n", queue[front++]);
}

void display(void)
{
    int i;
    if (front == -1 || front > rear) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue (front to rear): ");
    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main(void)
{
    int choice, value;

    while (1) {
        printf("\n--- Queue Menu ---\n");
        printf("1. Enqueue  2. Dequeue  3. Display  4. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                if (scanf("%d", &value) == 1)
                    enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}

/*
 * Sample Input (one value per line):
 * 1 10 1 20 3 2 3 4
 * Sample Output:
 *
 * --- Queue Menu ---
 * 1. Enqueue  2. Dequeue  3. Display  4. Exit
 * Enter choice: Enter value to enqueue: 10 enqueued.
 *
 * --- Queue Menu ---
 * 1. Enqueue  2. Dequeue  3. Display  4. Exit
 * Enter choice: Enter value to enqueue: 20 enqueued.
 *
 * --- Queue Menu ---
 * 1. Enqueue  2. Dequeue  3. Display  4. Exit
 * Enter choice: Queue (front to rear): 10 20
 *
 * --- Queue Menu ---
 * 1. Enqueue  2. Dequeue  3. Display  4. Exit
 * Enter choice: Dequeued: 10
 *
 * --- Queue Menu ---
 * 1. Enqueue  2. Dequeue  3. Display  4. Exit
 * Enter choice: Queue (front to rear): 20
 *
 * --- Queue Menu ---
 * 1. Enqueue  2. Dequeue  3. Display  4. Exit
 * Enter choice: Exiting...
 */
