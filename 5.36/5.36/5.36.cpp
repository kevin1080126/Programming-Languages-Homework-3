#include <stdio.h>

void moveDisks(int n, char fromPeg, char toPeg, char auxPeg) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", fromPeg, toPeg);
        return;
    }

    moveDisks(n - 1, fromPeg, auxPeg, toPeg);
    printf("Move disk %d from %c to %c\n", n, fromPeg, toPeg);
    moveDisks(n - 1, auxPeg, toPeg, fromPeg);
}

int main() {
    int disks;
    printf("Enter number of disks: ");
    scanf_s("%d", &disks);

    moveDisks(disks, 'A', 'C', 'B');
    return 0;
}