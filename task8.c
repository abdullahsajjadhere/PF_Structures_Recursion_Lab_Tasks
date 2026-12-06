#include <stdio.h>

int calculateSum(int n) {
    if (n == 1) {
        return 1;
    }
    return n + calculateSum(n - 1);
}

int main() {
    int n, total;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    total = calculateSum(n);
    printf("Sum from 1 to %d is: %d\n", n, total);

    return 0;
}
