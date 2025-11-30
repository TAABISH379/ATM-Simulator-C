#include <stdio.h>

int main() {
    int pin = 1234, entered_pin, choice;
    int balance = 1000;

    printf("===== Welcome to the ATM Simulator =====\n");
    printf("Please enter your PIN: ");
    scanf("%d", &entered_pin);

    if (entered_pin != pin) {
        printf("Incorrect PIN. Exiting...\n");
        return 0;
    }

    while (1) {
        printf("\nATM Menu:\n");
        printf("1. Check Balance\n");
        printf("2. Withdraw Money\n");
        printf("3. Deposit Money\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);  // FIXED

        switch (choice) {
            case 1:
                printf("Your current balance is: $%d\n", balance);
                break;

            case 2: {
                int withdraw_amount;
                printf("Enter amount to withdraw: ");
                scanf("%d", &withdraw_amount);

                if (withdraw_amount > balance) {
                    printf("Insufficient balance!\n");
                } else {
                    balance -= withdraw_amount;
                    printf("Please collect your cash. New balance: $%d\n", balance);
                }
                break;
            }

            case 3: {
                int deposit_amount;
                printf("Enter amount to deposit: ");
                scanf("%d", &deposit_amount);

                balance += deposit_amount;
                printf("Deposit successful! New balance: $%d\n", balance);
                break;
            }

            case 4:
                printf("Thank you for using the ATM Simulator. Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}