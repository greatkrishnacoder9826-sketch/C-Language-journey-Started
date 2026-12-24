#include <stdio.h>

void setToTen(int *number) {
    *number = 10;
}

int main(void) {
    int value = 5;

    printf("Before function call: %d\n", value);
    setToTen(&value);
    printf("After function call: %d\n", value);

    return 0;
}