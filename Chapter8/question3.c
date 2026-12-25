#include <stdio.h>

int main(void)
{
    char str[] = "Harry";
    char c;
    int i = 0;

    while ((c = str[i]) != '\0') {
        i++;
    }

    printf("%d\n", i);
    return 0;
}