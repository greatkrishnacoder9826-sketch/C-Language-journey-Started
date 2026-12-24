#include <stdio.h>

int sum(int,int);


int sum(int x,int y){
    int result = x + y;
    printf("The sum is %d\n", result);
    return result;
}

int main(void){
    sum(5, 3);
    return 0;
}