#include <stdio.h>

struct Complex {
    float real;
    float imaginary;
};

int main(void)
{
    struct Complex number;

    printf("Enter the real and imaginary parts: ");
    if (scanf("%f %f", &number.real, &number.imaginary) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (number.imaginary >= 0) {
        printf("Complex number: %.2f + %.2fi\n",
               number.real, number.imaginary);
    } else {
        printf("Complex number: %.2f - %.2fi\n",
               number.real, -number.imaginary);
    }

    return 0;
}