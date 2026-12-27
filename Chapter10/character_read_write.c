#include <stdio.h>

int main()
{
    FILE *ptr = fopen("krishna.txt", "r");

    if (ptr == NULL) {
        printf("File does not exist or could not be opened.\n");
        return 1;
    }

    char c;
    while ((c = fgetc(ptr)) != EOF) {
        printf("%c", c);
    }

    fclose(ptr);
    return 0;
}