// write a progra to calculate the area of a rectangle

#include <stdio.h>

int main(){
    int lenght, breath, area;
    printf(" enter the length: ");
    scanf("%d",&lenght);
    printf(" enter the breadth: ");
    scanf("%d",&breath);
    area = lenght * breath;
    printf(" The area of rectangle is: %d",area);
    return 0;
}