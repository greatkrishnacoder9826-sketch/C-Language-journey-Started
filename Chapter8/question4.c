#include <stdio.h>
#include <stddef.h>

/* 3. Own version of strlen */
size_t my_strlen(const char *str)
{
    size_t length = 0;

    while (str[length] != '\0') {
        length++;
    }

    return length;
}

/* 4. Remove the characters in the range [start, end) */
void slice(char *str, size_t start, size_t end)
{
    size_t length = my_strlen(str);

    if (start > end || end > length) {
        return; /* Invalid range; leave the string unchanged. */
    }

    while (str[end] != '\0') {
        str[start++] = str[end++];
    }

    str[start] = '\0';
}

/* 5. Own version of strcpy */
char *my_strcpy(char *destination, const char *source)
{
    size_t i = 0;

    do {
        destination[i] = source[i];
    } while (source[i++] != '\0');

    return destination;
}

/* 6. Shift each character's ASCII value up by 1 */
void encrypt(char *str)
{
    size_t i = 0;

    while (str[i] != '\0') {
        str[i] = (char)((unsigned char)str[i] + 1);
        i++;
    }
}

/* 7. Reverse the encryption */
void decrypt(char *str)
{
    size_t i = 0;

    while (str[i] != '\0') {
        str[i] = (char)((unsigned char)str[i] - 1);
        i++;
    }
}

/* 8. Count occurrences of a character */
size_t count_char(const char *str, char target)
{
    size_t count = 0;

    while (*str != '\0') {
        if (*str == target) {
            count++;
        }
        str++;
    }

    return count;
}

/* 9. Check whether a character occurs in a string */
int contains_char(const char *str, char target)
{
    while (*str != '\0') {
        if (*str == target) {
            return 1;
        }
        str++;
    }

    return 0;
}

int main(void)
{
    char copied[100];
    char sliced[] = "Hello";
    char message[] = "Hello";

    printf("Length: %zu\n", my_strlen("Hello"));

    my_strcpy(copied, "Hello");
    printf("Copied string: %s\n", copied);

    slice(sliced, 1, 4);
    printf("Sliced string: %s\n", sliced);

    encrypt(message);
    printf("Encrypted string: %s\n", message);

    decrypt(message);
    printf("Decrypted string: %s\n", message);

    printf("Occurrences of 'a' in \"banana\": %zu\n",
           count_char("banana", 'a'));

    printf("Does \"banana\" contain 'n'? %s\n",
           contains_char("banana", 'n') ? "Yes" : "No");

    return 0;
}