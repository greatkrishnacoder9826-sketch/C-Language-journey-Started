#include <stdio.h>

int main(){
    int marks[] = {12,34,66};

    int* ptr =&marks;

    for (
        int i =0; i < 3; i = i+1
    )
    {
        printf("The marks at index %d is %d\n ", i,marks[i]);
    }

    return 0;
}