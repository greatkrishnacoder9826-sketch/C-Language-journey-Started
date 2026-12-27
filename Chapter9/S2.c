/*
Write a function sumVector  which returns the sum of two vectors passed to it. The
vectors must be two-dimensional.
*/

#include <stdio.h>

struct Vector {
    float x;
    float y;
};

struct Vector sumVector(struct Vector a, struct Vector b)
{
    struct Vector sum = {a.x + b.x, a.y + b.y};
    return sum;
}

int main(void)
{
    struct Vector first, second, result;

    printf("Enter the x and y components of the first vector: ");
    if (scanf("%f %f", &first.x, &first.y) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the x and y components of the second vector: ");
    if (scanf("%f %f", &second.x, &second.y) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    result = sumVector(first, second);
    printf("Sum: (%.2f, %.2f)\n", result.x, result.y);

    return 0;
}