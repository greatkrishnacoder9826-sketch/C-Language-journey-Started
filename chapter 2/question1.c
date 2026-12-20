#include <stdio.h>

int main() {
    int a = 4;
    int b = 2;
    int c = 3 * 3 ;
    char dt = '21 dec 2020'; // wrong declaration of char variable, should be a single character
    printf("the value of a is %d and the value of b is %d and the sum is %d", a,b,c);
    printf("the reminder when a is divided by b is %d", a%b);
    return 0;
}