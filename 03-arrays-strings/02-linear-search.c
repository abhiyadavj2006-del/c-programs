/*
 * 02-linear-search.c — Search an element by checking one by one
 * Topic: Arrays — linear search, O(n)
 */
#include <stdio.h>

int main(void)
{
    int arr[100], n, i, key, found = -1;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    printf("Enter element to search: ");
    if (scanf("%d", &key) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("%d found at position %d (index %d)\n", key, found + 1, found);
    else
        printf("%d not found in the array.\n", key);
    return 0;
}

/*
 * Sample Input:  5 10 20 30 40 50 30
 * Sample Output:
 * Enter number of elements: Enter 5 elements: Enter element to search: 30 found at position 3 (index 2)
 */
