/*
 * 06-simple-interest.c — Calculate simple interest (P*R*T/100)
 * Topic: Basics — working with float/double values
 */
#include <stdio.h>

int main(void)
{
    double principal, rate, time, si;

    printf("Enter principal, rate and time: ");
    if (scanf("%lf %lf %lf", &principal, &rate, &time) != 3) {
        printf("Invalid input.\n");
        return 1;
    }
    si = (principal * rate * time) / 100.0;
    printf("Simple Interest = %.2f\n", si);
    return 0;
}

/*
 * Sample Input:  10000 5 2
 * Sample Output:
 * Enter principal, rate and time: Simple Interest = 1000.00
 */
