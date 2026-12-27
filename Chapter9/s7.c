#include <stdio.h>

struct BankAccount {
    char accountNumber[20];
    char customerName[50];
    double balance;
};

int main(void)
{
    struct BankAccount account;

    printf("Enter account number: ");
    if (scanf("%19s", account.accountNumber) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter customer name: ");
    if (scanf(" %49[^\n]", account.customerName) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter account balance: ");
    if (scanf("%lf", &account.balance) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\nBank account details:\n");
    printf("Account number: %s\n", account.accountNumber);
    printf("Customer name: %s\n", account.customerName);
    printf("Balance: %.2f\n", account.balance);

    return 0;
}