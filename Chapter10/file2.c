#include <stdio.h>
#include <errno.h>

int main()
{
    FILE *ptr;
    ptr = fopen("harry.txt", "r");
    if (ptr == NULL) {
        if (errno == ENOENT) {
            printf("The file does not exist.\n");
        } else {
            printf("The file could not be opened.\n");
        }
        return 1;
    }

    int num;
    if (fscanf(ptr, "%d", &num) != 1) {
        printf("The file does not contain a valid integer.\n");
        fclose(ptr);
        return 1;
    }

    printf("The value of num is %d\n", num);
    fclose(ptr);

    return 0;
}