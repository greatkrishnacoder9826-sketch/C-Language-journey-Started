#include <stdio.h>

void multiplyByTen(int *value) {
    *value *= 30;
}

int main(void) {
    int number;

    printf("Enter a number: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    multiplyByTen(&number);
    printf("The value multiplied by 30 is %d\n", number);
    return 0;
}