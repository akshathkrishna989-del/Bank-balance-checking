#include <stdio.h>
int main() {
    double balance = 0.0, amount;
    int choice;
    while (1) {
        printf("\n1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
                printf("Balance: %.2f\n", balance);
             break;
        case 2:
                printf("Enter amount: ");
                scanf("%lf", &amount);
                 balance += amount;
                 printf("Deposited. New balance: %.2f\n", balance);
             break;
          case 3:
                printf("Enter amount: ");
                scanf("%lf", &amount);
                if (amount > balance)
                    printf("Insufficient funds!\n");
                else {
                    balance -= amount;
                    printf("Withdrawn. New balance: %.2f\n", balance);
                }
               break;
           case 4:
                printf("Goodbye!\n");
                return 0;
          default:
                printf("Invalid choice!\n");
        }
    }
}
