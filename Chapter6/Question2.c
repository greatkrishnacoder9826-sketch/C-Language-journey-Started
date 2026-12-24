#include <stdio.h>

void printAddress(int i) {
    printf("Address of i inside function: %p\n", (void *)&i);
}

int main(void) {
    int i = 10;

    printf("Address of i in main: %p\n", (void *)&i);
    printAddress(i);
    printf("The addresses are different because the function receives a copy of i.\n");

    return 0;
}