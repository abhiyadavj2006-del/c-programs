/*
 * 01-star-pyramid.c — Print a pyramid of stars
 * Topic: Loops — nested for loops
 */
#include <stdio.h>

int main(void)
{
    int rows, i, j;

    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        printf("Invalid input.\n");
        return 1;
    }
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}

/*
 * Sample Input:  5
 * Sample Output:
 * Enter number of rows:     *
 *    ***
 *   *****
 *  *******
 * *********
 */
