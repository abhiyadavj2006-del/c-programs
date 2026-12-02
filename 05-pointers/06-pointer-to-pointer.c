/*
 * 06-pointer-to-pointer.c — A pointer that points to another pointer
 * Topic: Pointers — int **pp: *pp is a pointer, **pp is the value.
 */
#include <stdio.h>

int main(void)
{
    int x = 42;
    int *p = &x;    /* p points to x */
    int **pp = &p;  /* pp points to p */

    printf("x = %d\n", x);
    printf("*p = %d\n", *p);
    printf("**pp = %d\n", **pp);

    **pp = 100;     /* change x through the double pointer */
    printf("After changing via **pp, x = %d\n", x);
    return 0;
}

/*
 * Sample Output:
 * x = 42
 * *p = 42
 * **pp = 42
 * After changing via **pp, x = 100
 */
