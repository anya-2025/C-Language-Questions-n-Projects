//Source code for ATM Project
#include <stdio.h>

int main() {
    int choice, pin;
    float balance = 10000.39, amount, withdrawal;

    printf("------------ATM Machine------------\n");
    printf("ENTER YOUR PIN = ");
    scanf("%d", &pin);

    if (pin == 1234) {

        do {
            printf("\n------------Menu------------\n");
            printf("1. Check Balance\n");
            printf("2. Deposit Money\n");
            printf("3. Withdraw Money\n");
            printf("4. Exit\n");

            printf("ENTER CHOICE = ");
            scanf("%d", &choice);

            switch(choice) {

                case 1:
                    printf("Your Balance: %.2f\n", balance);
                    break;

                case 2:
                    printf("Enter deposit amount = ");
                    scanf("%f", &amount);
                    balance += amount;   
                    printf("Amount deposited successfully!\n");
                    break;

                case 3:
                    printf("Enter withdrawal amount = ");
                    scanf("%f", &withdrawal);

                    if (withdrawal <= balance) {
                        balance -= withdrawal;   
                        printf("Withdrawal successful!\n");
                    } else {
                        printf("Insufficient balance!\n");
                    }
                    break;

                case 4:
                    printf("------Thanks For Using Our ATM ----------\n");
                    break;

                default:
                    printf("YOU ENTERED INVALID CHOICE\n");
            }

        } while(choice != 4);

    } else {
        printf("PIN IS INCORRECT!\n");
    }

    return 0;
}

