// Write a program to implement program 5 using for  and do-while  loop.

#include <stdio.h>

// from do while loop

/*//Write a program to sum first ten natural numbers using while  loop.

#include <stdio.h>

int main() {
    int i = 1;
    int sum = 0;
    while(i <= 10) {
        sum += i;
        i++;
    }
    printf("Sum of first ten natural numbers is: %d\n", sum);
    return 0;
}*/

int main(){
    int sum = 0;
    for (int i = 1; i <= 10; i++)
    {
        sum += i;
    }
    printf("Sum of first ten natural numbers is: %d\n", sum);
    return 0;
}