/*
 * 06-struct-with-functions.c — Pass a struct to functions
 * Topic: Structures — functions that take a struct and return a value.
 */
#include <stdio.h>

struct Rectangle {
    double length;
    double breadth;
};

double area(struct Rectangle r)
{
    return r.length * r.breadth;
}

double perimeter(struct Rectangle r)
{
    return 2 * (r.length + r.breadth);
}

int main(void)
{
    struct Rectangle rect;

    printf("Enter length and breadth: ");
    if (scanf("%lf %lf", &rect.length, &rect.breadth) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Rectangle: length = %.2f, breadth = %.2f\n",
           rect.length, rect.breadth);
    printf("Area = %.2f\n", area(rect));
    printf("Perimeter = %.2f\n", perimeter(rect));
    return 0;
}

/*
 * Sample Input:  5 3
 * Sample Output:
 * Enter length and breadth: Rectangle: length = 5.00, breadth = 3.00
 * Area = 15.00
 * Perimeter = 16.00
 */
