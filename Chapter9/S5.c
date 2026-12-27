#include <stdio.h>

struct Complex {
    float real;
    float imaginary;
};

void display(struct Complex numbers[], int count)
{
    int i;

    printf("\nComplex numbers:\n");
    for (i = 0; i < count; i++) {
        if (numbers[i].imaginary >= 0) {
            printf("%d: %.2f + %.2fi\n",
                   i + 1, numbers[i].real, numbers[i].imaginary);
        } else {
            printf("%d: %.2f - %.2fi\n",
                   i + 1, numbers[i].real, -numbers[i].imaginary);
        }
    }
}

int main(void)
{
    struct Complex numbers[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter the real and imaginary parts of complex number %d: ",
               i + 1);
        if (scanf("%f %f", &numbers[i].real, &numbers[i].imaginary) != 2) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    display(numbers, 5);

    return 0;
}