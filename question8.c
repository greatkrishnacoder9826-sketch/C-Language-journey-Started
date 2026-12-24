#include <stdio.h>

int main(void) {
    int numbers[3];
    int tables[3][10];

    printf("Enter three numbers: ");
    if (scanf("%d %d %d", &numbers[0], &numbers[1], &numbers[2]) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 10; j++) {
            tables[i][j] = numbers[i] * (j + 1);
            printf("%d ", tables[i][j]);
        }
        printf("\n");
    }

    return 0;
}