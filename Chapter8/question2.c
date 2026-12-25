#include <stdio.h>
#include <string.h>

int main(void)
{
    char first[100];
    char second[100];
    int ch;
    size_t i = 0;
    int tooLong = 0;

    printf("Enter the first string: ");
    if (scanf("%99s", first) != 1) {
        return 1;
    }

    /* Discard the rest of the first input line. */
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }

    printf("Enter the second string, one character at a time: ");
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (i < sizeof(second) - 1) {
            second[i++] = (char)ch;
        } else {
            tooLong = 1;
        }
    }
    second[i] = '\0';

    if (!tooLong && strcmp(first, second) == 0) {
        printf("The strings are equal.\n");
    } else {
        printf("The strings are not equal.\n");
    }

    return 0;
}
