#include <stdio.h>

int main(){
    char st[] = {'a','b','c','\0'};
    for (int i =0; i< 3; i = i+1){
        printf("The first char is %c \n",st[i]);
    }
    return 0;
}