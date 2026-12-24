#include <stdio.h>

int main(){
    int numbers[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int *ptr = numbers;

    printf("Third element: %d\n", numbers[2]);
    printf("Value at ptr + 2: %d\n", *(ptr + 2));
    printf("ptr + 2 points to the third element: %s\n",
           ptr + 2 == &numbers[2] ? "Yes" : "No");
    return 0;
}