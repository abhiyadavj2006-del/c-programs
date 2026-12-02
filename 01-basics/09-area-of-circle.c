/*
 * 09-area-of-circle.c — Area and circumference of a circle
 * Topic: Basics — using constants and double arithmetic
 */
#include <stdio.h>

#define PI 3.14159

int main(void)
{
    double radius, area, circumference;

    printf("Enter radius of circle: ");
    if (scanf("%lf", &radius) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    area = PI * radius * radius;
    circumference = 2 * PI * radius;
    printf("Area = %.2f\n", area);
    printf("Circumference = %.2f\n", circumference);
    return 0;
}

/*
 * Sample Input:  7
 * Sample Output:
 * Enter radius of circle: Area = 153.94
 * Circumference = 43.98
 */
