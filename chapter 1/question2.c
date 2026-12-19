// calculate the area of thew circle and the same program to calculate the volume of a cilinder given its radius and hight.

#include <stdio.h>

int main() {
    float radius, height, area, volume;

    printf("Enter the radius: ");
    scanf("%f", &radius);

    printf("Enter the height: ");
    scanf("%f", &height);

    area = 3.14 * radius * radius;
    volume = area * height;

    printf("The area of the circle is: %f\n", area);
    printf("The volume of the cylinder is: %f\n", volume);

    return 0;
}