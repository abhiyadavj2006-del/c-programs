/*
 * 05-function-pointers.c — Calling functions through pointers
 * Topic: Functions — a pointer can hold the address of a function
 *         and call it, just like a normal function call.
 */
#include <stdio.h>

int add(int a, int b)      { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }

int main(void)
{
    int x = 10, y = 5;
    int (*operation)(int, int);   /* pointer to a function */

    operation = add;
    printf("add(%d, %d) = %d\n", x, y, operation(x, y));

    operation = subtract;
    printf("subtract(%d, %d) = %d\n", x, y, operation(x, y));

    operation = multiply;
    printf("multiply(%d, %d) = %d\n", x, y, operation(x, y));
    return 0;
}

/*
 * Sample Output:
 * add(10, 5) = 15
 * subtract(10, 5) = 5
 * multiply(10, 5) = 50
 */
