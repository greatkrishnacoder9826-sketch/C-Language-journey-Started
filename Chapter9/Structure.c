#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float salary;
};

int main(void)
{
    struct Employee employees[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);

        printf("Name: ");
        scanf(" %49[^\n]", employees[i].name);

        printf("ID: ");
        scanf("%d", &employees[i].id);

        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    printf("\nEmployee details:\n");
    for (i = 0; i < 3; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Name: %s\n", employees[i].name);
        printf("ID: %d\n", employees[i].id);
        printf("Salary: %.2f\n", employees[i].salary);
    }

    return 0;
}