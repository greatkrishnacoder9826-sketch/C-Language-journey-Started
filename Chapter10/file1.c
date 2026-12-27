#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("krishna.txt","r");
    int num;
    fscanf(ptr,"%d", &num);
    printf("the value of numm is %d",num);

    return 0;
}