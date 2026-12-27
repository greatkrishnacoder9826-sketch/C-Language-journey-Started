#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

int isLeapYear(int year)
{
    return year % 400 == 0 || (year % 4 == 0 && year % 100 != 0);
}

int isValidDate(struct Date date)
{
    int daysInMonth;

    if (date.year < 1 || date.month < 1 || date.month > 12) {
        return 0;
    }

    switch (date.month) {
    case 2:
        daysInMonth = isLeapYear(date.year) ? 29 : 28;
        break;
    case 4:
    case 6:
    case 9:
    case 11:
        daysInMonth = 30;
        break;
    default:
        daysInMonth = 31;
        break;
    }

    return date.day >= 1 && date.day <= daysInMonth;
}

int compareDates(struct Date first, struct Date second)
{
    if (first.year != second.year) {
        return first.year < second.year ? -1 : 1;
    }
    if (first.month != second.month) {
        return first.month < second.month ? -1 : 1;
    }
    if (first.day != second.day) {
        return first.day < second.day ? -1 : 1;
    }
    return 0;
}

int main(void)
{
    struct Date first;
    struct Date second;
    int comparison;

    printf("Enter the first date (day month year): ");
    if (scanf("%d %d %d", &first.day, &first.month, &first.year) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the second date (day month year): ");
    if (scanf("%d %d %d", &second.day, &second.month, &second.year) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    if (!isValidDate(first) || !isValidDate(second)) {
        printf("Invalid date.\n");
        return 1;
    }

    comparison = compareDates(first, second);
    if (comparison == 0) {
        printf("The dates are equal.\n");
    } else if (comparison < 0) {
        printf("The first date is earlier.\n");
    } else {
        printf("The first date is later.\n");
    }

    return 0;
}