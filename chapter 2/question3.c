// Write a program to check whether a number is divisible by 97 or not

#include <stdio.h>

int main(){
    int a;
    printf("Enter the number to check whether it is divisible by 97 or not: ");
    scanf("%d", &a);
    if(a%97==0){
        printf("the number %d is divisible by 97", a);
    }
    else{
        printf("the number %d is not divisible by 97", a);
    }
    return 0;
}