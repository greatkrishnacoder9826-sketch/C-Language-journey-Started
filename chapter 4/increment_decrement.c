#include <stdio.h>

int main() {
    int a = 10;
    printf("the value of i is %d\n", a);

    printf("the value of i after increment is %d\n", ++a);

    printf("the value of i after decrement is %d\n", --a);

    printf("the value of i after increment is %d\n", a++);

    printf("the value of i after decrement is %d\n", a--);

    printf("the value of i after increment is %d\n", a+=2);
    return 0;
}