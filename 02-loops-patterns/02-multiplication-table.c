/*
 * 02-multiplication-table.c — Print the multiplication table of a number
 * Topic: Loops — for loop
 */
#include <stdio.h>

int main(void)
{
    int n, i;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Table of %d:\n", n);
    for (i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);
    return 0;
}

/*
 * Sample Input:  7
 * Sample Output:
 * Enter a number: Table of 7:
 * 7 x 1 = 7
 * 7 x 2 = 14
 * 7 x 3 = 21
 * 7 x 4 = 28
 * 7 x 5 = 35
 * 7 x 6 = 42
 * 7 x 7 = 49
 * 7 x 8 = 56
 * 7 x 9 = 63
 * 7 x 10 = 70
 */
