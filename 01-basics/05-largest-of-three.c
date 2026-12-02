/*
 * 05-largest-of-three.c — Find the largest of three numbers
 * Topic: Basics — nested if-else
 */
#include <stdio.h>

int main(void)
{
    int a, b, c, largest;

    printf("Enter three numbers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input.\n");
        return 1;
    }
    largest = a;
    if (b > largest)
        largest = b;
    if (c > largest)
        largest = c;
    printf("%d is the largest.\n", largest);
    return 0;
}

/*
 * Sample Input:  12 45 23
 * Sample Output:
 * Enter three numbers: 45 is the largest.
 */
