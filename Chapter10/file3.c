#include <stdio.h>

int main()
{
    FILE *ptr = fopen("krishna.txt", "w");

    if (ptr == NULL) {
        printf("File could not be opened.\n");
        return 1;
    }

    fprintf(ptr, "Hello Krishna\n");
    fprintf(ptr, "This text was written in C.\n");

    fclose(ptr);
    printf("Data written successfully.\n");

    return 0;
}