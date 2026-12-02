/*
 * 04-doubly-linked-list.c — Doubly linked list (insert, display both ways)
 * Topic: DSA — each node has a next AND a prev pointer.
 */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;

void insertEnd(int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp;
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;
    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
        newNode->prev = temp;
    }
    printf("%d inserted.\n", value);
}

void displayForward(void)
{
    struct Node *temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Forward: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void displayBackward(void)
{
    struct Node *temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    while (temp->next != NULL)
        temp = temp->next;
    printf("Backward: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}

void freeList(void)
{
    struct Node *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void)
{
    int choice, value;

    while (1) {
        printf("\n--- Doubly Linked List Menu ---\n");
        printf("1. Insert  2. Display Forward  3. Display Backward  4. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                if (scanf("%d", &value) == 1)
                    insertEnd(value);
                break;
            case 2:
                displayForward();
                break;
            case 3:
                displayBackward();
                break;
            case 4:
                printf("Exiting...\n");
                freeList();
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
    freeList();
    return 0;
}

/*
 * Sample Input (one value per line):
 * 1 10 1 20 2 3 4
 * Sample Output:
 *
 * --- Doubly Linked List Menu ---
 * 1. Insert  2. Display Forward  3. Display Backward  4. Exit
 * Enter choice: Enter value to insert: 10 inserted.
 *
 * --- Doubly Linked List Menu ---
 * 1. Insert  2. Display Forward  3. Display Backward  4. Exit
 * Enter choice: Enter value to insert: 20 inserted.
 *
 * --- Doubly Linked List Menu ---
 * 1. Insert  2. Display Forward  3. Display Backward  4. Exit
 * Enter choice: Forward: 10 20
 *
 * --- Doubly Linked List Menu ---
 * 1. Insert  2. Display Forward  3. Display Backward  4. Exit
 * Enter choice: Backward: 20 10
 *
 * --- Doubly Linked List Menu ---
 * 1. Insert  2. Display Forward  3. Display Backward  4. Exit
 * Enter choice: Exiting...
 */
