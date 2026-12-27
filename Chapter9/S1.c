/*
Create a two-dimensional vector using structures in C.
*/

#include <stdio.h>

struct Vector {
    float x;
    float y;
};

int main(void)
{
    struct Vector vector;

    printf("Enter the x and y components of the vector: ");
    if (scanf("%f %f", &vector.x, &vector.y) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Vector: (%.2f, %.2f)\n", vector.x, vector.y);

    return 0;
}
