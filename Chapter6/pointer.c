#include <stdio.h>

int main(){
    int i =72;
    int* j = &i;
    printf("The Address of i is %p\n ",&i);
    printf("The Address of i is %u\n",j);
    printf("the value at address of j is %d ",*(&j));
    return 0;
}