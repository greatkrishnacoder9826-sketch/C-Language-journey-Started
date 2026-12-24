#include <stdio.h>

int main(void) {
    int table[10];

    for (int i = 0; i < 10; i++) {
        table[i] = 5 * (i + 1);
        printf("%d\n", table[i]);
    }

    return 0;
}