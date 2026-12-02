/*
 * 04-leap-year.c — Check whether a year is a leap year
 * Topic: Basics — logical operators (&&, ||)
 * Rule: divisible by 400, OR divisible by 4 but not by 100.
 */
#include <stdio.h>

int main(void)
{
    int year;

    printf("Enter a year: ");
    if (scanf("%d", &year) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        printf("%d is a leap year.\n", year);
    else
        printf("%d is not a leap year.\n", year);
    return 0;
}

/*
 * Sample Input:  2024
 * Sample Output:
 * Enter a year: 2024 is a leap year.
 */
