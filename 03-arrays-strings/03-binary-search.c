/*
 * 03-binary-search.c — Search in a SORTED array by halving the range
 * Topic: Arrays — binary search, O(log n). Array must be sorted.
 */
#include <stdio.h>

int main(void)
{
    int arr[100], n, i, key, low, high, mid, found = -1;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter %d elements in sorted order: ", n);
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
    low = 0;
    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) {
            found = mid;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (found != -1)
        printf("%d found at position %d (index %d)\n", key, found + 1, found);
    else
        printf("%d not found in the array.\n", key);
    return 0;
}

/*
 * Sample Input:  5 10 20 30 40 50 40
 * Sample Output:
 * Enter number of elements: Enter 5 elements in sorted order: Enter element to search: 40 found at position 4 (index 3)
 */
