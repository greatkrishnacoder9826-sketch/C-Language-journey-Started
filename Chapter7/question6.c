#include <stdio.h>

int countPositive(int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0)
            count++;
    }
    return count;
}

int main(void) {
    int a[] = {-2, 5, 0, 8, -1, 3};
    printf("Positive numbers: %d\n", countPositive(a, 6));
    return 0;
}