/*
 * 01-pointer-basics.c — What a pointer is: address and value
 * Topic: Pointers — & gives the address, * reads the value at it.
 */
#include <stdio.h>

int main(void)
{
    int x = 10;
    int *p = &x;   /* p stores the address of x */

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *)&x);
    printf("Value stored in p (address of x) = %p\n", (void *)p);
    printf("Value via pointer, *p = %d\n", *p);

    *p = 25;       /* change x through the pointer */
    printf("After *p = 25, value of x = %d\n", x);
    return 0;
}

/*
 * Sample Output (addresses will be different on every run):
 * Value of x = 10
 * Address of x = 0x7ffc8a1b2c3c
 * Value stored in p (address of x) = 0x7ffc8a1b2c3c
 * Value via pointer, *p = 10
 * After *p = 25, value of x = 25
 */
