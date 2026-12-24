#include <stdio.h>

long long sum_natural_numbers(int n) {
    if (n == 0) {
        return 0;
    }
    return n + sum_natural_numbers(n - 1);
}

int main(void) {
    int n;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    printf("Sum of the first %d natural numbers is %lld\n",
           n, sum_natural_numbers(n));
    return 0;
}