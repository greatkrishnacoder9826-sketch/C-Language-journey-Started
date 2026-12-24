#include <stdio.h>

int main(void) {
    int numbers[] = {2, 7, 9};
    int tables[3][10];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 10; j++) {
            tables[i][j] = numbers[i] * (j + 1);
            printf("%d ", tables[i][j]);
        }
        printf("\n");
    }

    return 0;
}