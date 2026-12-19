#include <stdio.h>
/*int main(){
    printf("size of int: %zu\n", sizeof(int));
    printf("size of char: %zu\n", sizeof(char));
    printf("size of float: %zu\n", sizeof(float));
    printf("size of double: %zu\n", sizeof(double));
    return 0;
}
*/
// Taking input from user and printing it
int main(){
    int a;
    printf("Enter an integer: ");
    scanf("%d", &a);
    printf("You entered: %d\n", a);
    return 0;
}

