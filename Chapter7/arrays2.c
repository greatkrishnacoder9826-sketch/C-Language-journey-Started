#include <stdio.h>

int main(){
    int marks[6];
    printf("Enter the marksof 5 student\n");

    /*
    scanf("%d", &marks[0]);
    scanf("%d", &marks[1]);
    scanf("%d", &marks[2]);
    scanf("%d", &marks[4]);
    scanf("%d", &marks[5]);
    */
    for (int i =0; i < 5; i = i+1){
        scanf("%d",&marks[i]);
    }

    for (int i = 0; i < 5; i= i+1){
        printf("The value of marks at index %d is %d", i, marks[i]);
    }

    printf("Marks 0 and 1 is %d and %d\n",marks[0],marks[1]);
    return 0;
}