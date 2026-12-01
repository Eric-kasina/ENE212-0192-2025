#include <stdio.h>

float balance = 5000.0;
int correctPin = 1234;

int login()
{
    int pin, attempts;

    for (attempts = 1; attempts <= 3; attempts++)
    {
        printf("Enter PIN: ");
        scanf("%d", &pin);

        if (pin == correctPin)
        {
            printf("Login successful.\n");
            return 1;
        }

        printf("Wrong PIN! Attempts remaining: %d\n", 3 - attempts);
    }

    return 0;
}

void checkBalance()
{
    printf("Current balance: %.2f\n", balance);
}

void deposit(float amount)
{
    if (amount > 0)
    {
        balance += amount;
        printf("Deposited %.2f successfully.\n", amount);
        printf("New balance: %.2f\n", balance);
    }
    else
    {
        printf("Invalid amount! Deposit must be positive.\n");
    }
}

void withdraw(float amount)
{
    if (amount <= 0)
    {
        printf("Invalid amount! Withdrawal must be positive.\n");
    }
    else if (amount > balance)
    {
        printf("Insufficient balance!\n");
    }
    else
    {
        balance -= amount;
        printf("Withdrew %.2f successfully.\n", amount);
        printf("New balance: %.2f\n", balance);
    }
}

int main()
{
    int choice;
    float amount;

    if (!login())
    {
        printf("Too many failed attempts. Access denied.\n");
        return 0;
    }

    do
    {
        printf("\n===== ATM MENU =====\n");
        printf("1. Balance Inquiry\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                checkBalance();
                break;
            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                deposit(amount);
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                withdraw(amount);
                break;
            case 4:
                printf("Thank you for using the ATM. Goodbye.\n");
                break;
            default:
                printf("Invalid option! Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}
