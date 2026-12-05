#include <stdio.h>
#include <stdlib.h>

struct bank
{
    int account_number;
    int balance;
    int deposit;
    int withdraw;
};

int add_deposit(struct bank *b);
int add_withdraw(struct bank *b);
void update_balance(struct bank *b);
void display(struct bank b);

void display(struct bank b)
{
    printf("Account Number: %d\n", b.account_number);
    printf("Balance: %d\n", b.balance);
    printf("Deposit Amount: %d\n", b.deposit);
    printf("Withdraw Amount: %d\n", b.withdraw);
}

void update_balance(struct bank *b)
{
    b->balance = b->balance + b->deposit ;
    b->balance = b->balance - b->withdraw ;
}

int add_deposit(struct bank *b)
{
    int amount;
    printf("Enter deposit amount: ");
    if (scanf("%d", &amount) == 1)
    {
        b->deposit += amount;
        return 1;
    }
    return 0;
}

int add_withdraw(struct bank *b)
{
    int amount;
    printf("Enter withdraw amount: ");
    if (scanf("%d", &amount) == 1)
    {
        b->withdraw += amount;
        return 1;
    }
    return 0;
}

int main(void)
{
    struct bank b = {0, 0, 0, 0};
    int choice;

    int (*withdraw_operation)(struct bank *) = add_withdraw;

    printf("Enter account number: ");
    scanf("%d", &b.account_number);
    printf("Enter initial balance: ");
    scanf("%d", &b.balance);

    printf("Enter your choice:\n1. Add Deposit\n2. Add Withdraw\n3. Display\n5. Exit\n");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            if (add_deposit(&b))
                printf("Deposit added successfully.\n");
            break;
        case 2:
            if (withdraw_operation(&b))
                printf("Withdrawal added successfully.\n");
            break;
        case 3:
            display(b);
            break;
        case 5:
            return 0;
        default:
            printf("Invalid choice\n");
    }
    printf("Updated Balance: %d\n", b.balance);

    return 0;
}
