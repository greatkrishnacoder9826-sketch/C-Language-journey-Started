#include <stdio.h>

int main(void) {
    int number;
    int table[10];

    printf("Enter a number: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 0; i < 10; i++) {
        table[i] = number * (i + 1);
        printf("%d\n", table[i]);
    }

    return 0;
}