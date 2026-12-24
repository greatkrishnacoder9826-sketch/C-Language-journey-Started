#include <stdio.h>

unsigned long long fibonacci_recursive(int n, unsigned long long current, unsigned long long next) {
    if (n == 0) {
        return current;
    }
    if (n == 1) {
        return next;
    }
    return fibonacci_recursive(n - 1, next, current + next);
}

int main(void) {
    int n;

    printf("Enter the Fibonacci index (0 to 93): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 93) {
        printf("Please enter an integer from 0 to 93.\n");
        return 1;
    }

    printf("Fibonacci number at index %d is %llu\n", n,
           fibonacci_recursive(n, 0, 1));
    return 0;
}