/*
 * 04-tower-of-hanoi.c — The classic Tower of Hanoi puzzle
 * Topic: Recursion — move n-1 disks out of the way, move the largest,
 *         then move n-1 disks on top of it.
 */
#include <stdio.h>

int moves = 0;

void hanoi(int n, char from, char to, char aux)
{
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", from, to);
        moves++;
        return;
    }
    hanoi(n - 1, from, aux, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    moves++;
    hanoi(n - 1, aux, to, from);
}

int main(void)
{
    int n;

    printf("Enter number of disks: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Tower of Hanoi solution for %d disks:\n", n);
    hanoi(n, 'A', 'C', 'B');
    printf("Total moves: %d\n", moves);
    return 0;
}

/*
 * Sample Input:  3
 * Sample Output:
 * Enter number of disks: Tower of Hanoi solution for 3 disks:
 * Move disk 1 from A to C
 * Move disk 2 from A to B
 * Move disk 1 from C to B
 * Move disk 3 from A to C
 * Move disk 1 from B to A
 * Move disk 2 from B to C
 * Move disk 1 from A to C
 * Total moves: 7
 */
