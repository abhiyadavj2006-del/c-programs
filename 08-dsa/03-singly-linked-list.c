/*
 * 03-singly-linked-list.c — Singly linked list (insert, delete, search)
 * Topic: DSA — nodes linked by pointers; size grows at runtime.
 */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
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
    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
    printf("%d inserted.\n", value);
}

void deleteValue(int value)
{
    struct Node *temp = head, *prev = NULL;
    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("%d not found.\n", value);
        return;
    }
    if (prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;
    free(temp);
    printf("%d deleted.\n", value);
}

void search(int value)
{
    struct Node *temp = head;
    int pos = 1;
    while (temp != NULL) {
        if (temp->data == value) {
            printf("%d found at position %d.\n", value, pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("%d not found.\n", value);
}

void display(void)
{
    struct Node *temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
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
        printf("\n--- Linked List Menu ---\n");
        printf("1. Insert  2. Delete  3. Search  4. Display  5. Exit\n");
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
                printf("Enter value to delete: ");
                if (scanf("%d", &value) == 1)
                    deleteValue(value);
                break;
            case 3:
                printf("Enter value to search: ");
                if (scanf("%d", &value) == 1)
                    search(value);
                break;
            case 4:
                display();
                break;
            case 5:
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
 * 1 10 1 20 1 30 4 3 20 5
 * Sample Output:
 *
 * --- Linked List Menu ---
 * 1. Insert  2. Delete  3. Search  4. Display  5. Exit
 * Enter choice: Enter value to insert: 10 inserted.
 *
 * --- Linked List Menu ---
 * 1. Insert  2. Delete  3. Search  4. Display  5. Exit
 * Enter choice: Enter value to insert: 20 inserted.
 *
 * --- Linked List Menu ---
 * 1. Insert  2. Delete  3. Search  4. Display  5. Exit
 * Enter choice: Enter value to insert: 30 inserted.
 *
 * --- Linked List Menu ---
 * 1. Insert  2. Delete  3. Search  4. Display  5. Exit
 * Enter choice: List: 10 -> 20 -> 30 -> NULL
 *
 * --- Linked List Menu ---
 * 1. Insert  2. Delete  3. Search  4. Display  5. Exit
 * Enter choice: Enter value to search: 20 found at position 2.
 *
 * --- Linked List Menu ---
 * 1. Insert  2. Delete  3. Search  4. Display  5. Exit
 * Enter choice: Exiting...
 */
