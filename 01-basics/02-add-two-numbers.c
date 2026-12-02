/*
 * 02-add-two-numbers.c — Add two numbers entered by the user
 * Topic: Basics — scanf() and printf()
 */
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Sum of %d and %d = %d\n", a, b, a + b);
    return 0;
}

/*
 * Sample Input:  12 8
 * Sample Output:
 * Enter two numbers: Sum of 12 and 8 = 20
 */
