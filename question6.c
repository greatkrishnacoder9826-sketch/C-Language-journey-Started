#include <stdio.h>


int main() {
    int n;
    int prime = 1;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n < 2) {
        prime = 0;
    }

    for (int i = 2; prime && i <= n / i; i++)
    {
        if (n % i == 0) {
            prime = 0;
        }
    }

    if (prime) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}