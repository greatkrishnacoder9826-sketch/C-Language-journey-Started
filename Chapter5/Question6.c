#include <stdio.h>

void printPattern(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }
}

int main() {
    int n;
    printf("Enter number of lines: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Please enter a positive integer.\n");
        return 1;
    }
    printPattern(n);
    return 0;
}