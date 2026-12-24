#include <stdio.h>

int main(void) {
    int array[2][2][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                printf("array[%d][%d][%d] = %p\n",
                       i, j, k, (void *)&array[i][j][k]);
            }
        }
    }

    return 0;
}