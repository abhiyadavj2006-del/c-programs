/*
 * 04-union-example.c — Union: all members share the SAME memory
 * Topic: Structures — a union is as big as its largest member only.
 *         Setting one member overwrites the others.
 */
#include <stdio.h>
#include <string.h>

union Data {
    int i;
    float f;
    char str[20];
};

int main(void)
{
    union Data d;

    printf("Size of union Data = %lu bytes\n",
           (unsigned long)sizeof(d));
    printf("(int=4, float=4, char[20]=20, so the union is 20 bytes)\n");

    d.i = 65;
    printf("After d.i = 65   -> d.i = %d\n", d.i);

    d.f = 65.50f;
    printf("After d.f = 65.5 -> d.f = %.2f (d.i is no longer 65, memory is shared)\n", d.f);

    strcpy(d.str, "Hello");
    printf("After strcpy(d.str, \"Hello\") -> d.str = %s\n", d.str);
    return 0;
}

/*
 * Sample Output:
 * Size of union Data = 20 bytes
 * (int=4, float=4, char[20]=20, so the union is 20 bytes)
 * After d.i = 65   -> d.i = 65
 * After d.f = 65.5 -> d.f = 65.50 (d.i is no longer 65, memory is shared)
 * After strcpy(d.str, "Hello") -> d.str = Hello
 */
