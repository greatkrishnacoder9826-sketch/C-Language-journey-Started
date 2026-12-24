/*
Write a program to print the value of a variable i  by using a pointer to pointer
type variable
*/

#include <stdio.h>

int main(void) {
    int i = 10;
    int *pointer = &i;
    int **pointerToPointer = &pointer;

    printf("Value of i: %d\n", **pointerToPointer);
    return 0;
}