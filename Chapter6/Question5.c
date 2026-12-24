#include <stdio.h>

void calculateSumAndAverage(double a, double b, double *sum, double *average) {
    *sum = a + b;
    *average = *sum / 2.0;
}

int main(void) {
    double first, second, sum, average;

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    calculateSumAndAverage(first, second, &sum, &average);
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}