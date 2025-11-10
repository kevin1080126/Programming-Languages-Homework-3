#include <stdio.h>

unsigned long long int Fibonacci(unsigned int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    unsigned long long int prev1 = 0;
    unsigned long long int prev2 = 1;
    unsigned long long int current;

    for (unsigned int i = 2; i <= n; i++) {
        current = prev1 + prev2;
        prev1 = prev2;
        prev2 = current;
    }

    return current;
}

int main() {
    printf("Largest Fibonacci numbers on this system:\n");

    unsigned int n = 0;
    unsigned long long int max_value = 0;

    while (1) {
        unsigned long long int fib = Fibonacci(n);

        if (fib < max_value) {
            printf("F(%u) = %llu is the largest\n", n - 1, max_value);
            break;
        }

        max_value = fib;
        printf("F(%u) = %llu\n", n, fib);
        n++;
    }

    return 0;
}