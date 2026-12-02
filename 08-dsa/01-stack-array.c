/*
 * 01-stack-array.c — Stack (LIFO) using an array
 * Topic: DSA — push adds to the top, pop removes from the top.
 */
#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int value)
{
    if (top == MAX - 1) {
        printf("Stack overflow!\n");
        return;
    }
    stack[++top] = value;
    printf("%d pushed.\n", value);
}

void pop(void)
{
    if (top == -1) {
        printf("Stack underflow!\n");
        return;
    }
    printf("Popped: %d\n", stack[top--]);
}

void display(void)
{
    int i;
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);
    printf("\n");
}

int main(void)
{
    int choice, value;

    while (1) {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push  2. Pop  3. Display  4. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                if (scanf("%d", &value) == 1)
                    push(value);
                break;
            case 2:
                pop();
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
 * --- Stack Menu ---
 * 1. Push  2. Pop  3. Display  4. Exit
 * Enter choice: Enter value to push: 10 pushed.
 *
 * --- Stack Menu ---
 * 1. Push  2. Pop  3. Display  4. Exit
 * Enter choice: Enter value to push: 20 pushed.
 *
 * --- Stack Menu ---
 * 1. Push  2. Pop  3. Display  4. Exit
 * Enter choice: Stack (top to bottom): 20 10
 *
 * --- Stack Menu ---
 * 1. Push  2. Pop  3. Display  4. Exit
 * Enter choice: Popped: 20
 *
 * --- Stack Menu ---
 * 1. Push  2. Pop  3. Display  4. Exit
 * Enter choice: Stack (top to bottom): 10
 *
 * --- Stack Menu ---
 * 1. Push  2. Pop  3. Display  4. Exit
 * Enter choice: Exiting...
 */
