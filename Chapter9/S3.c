// Write a program to illustrate the use of arrow operator ->  in C.

#include <stdio.h>

struct Student {
    int rollNumber;
    float marks;
};

int main(void)
{
    struct Student student;
    struct Student *ptr = &student;

    printf("Enter roll number and marks: ");
    if (scanf("%d %f", &ptr->rollNumber, &ptr->marks) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\nStudent details:\n");
    printf("Roll number: %d\n", ptr->rollNumber);
    printf("Marks: %.2f\n", ptr->marks);

    return 0;
}