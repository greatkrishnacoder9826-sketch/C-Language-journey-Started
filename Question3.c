#include <stdio.h>

double force(double mass) {
    return mass * 9.8;
}

int main(void) {
    double mass;

    printf("Enter the mass in kilograms: ");
    if (scanf("%lf", &mass) != 1) {
        return 1;
    }

    printf("Force of attraction: %.2f N\n", force(mass));
    return 0;
}