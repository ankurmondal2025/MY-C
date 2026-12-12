
#include <stdio.h>

int main()
{
    long long accountNumber;
    long long correctAccount = 1234567890;

    int pin;
    int correctPin = 1234;
    int attempts = 0;

    int choice;
    float balance = 10000.00;
    float amount;

    char transactions[20][100];
    int transactionCount = 0;

    printf("WELCOME TO ATM\n");

    printf("Enter Account Number: ");
    scanf("%lld", &accountNumber);

    while (attempts < 3)
    {
        printf("Enter PIN: ");
        scanf("%d", &pin);

        if (pin == correctPin)
        {
            printf("\nLogin Successful!\n");
            break;
        }
        else
        {
            attempts++;
            printf("Wrong PIN!\n");

            if (attempts < 3)
            {
                printf("Attempts remaining: %d\n", 3 - attempts);
            }
        }
    }

    if (attempts == 3)
    {
        printf("\nToo many wrong attempts!\n");
        printf("Account temporarily blocked.\n");
        return 0;
    }

    if (accountNumber != correctAccount)
    {
        printf("\nInvalid Account Number!\n");
        printf("Access Denied.\n");
        return 0;
    }

    // ATM MENU

    while (1)
    {

        printf("ATM MENU\n");

        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Transaction History\n");
        printf("5. Mini Receipt\n");
        printf("6. Change PIN\n");
        printf("7. Transfer Money\n");
        printf("8. Exit\n");

        printf("\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        // CHECK BALANCE

        switch (choice)
        {
        case 1:

            printf("Current Balance: Rs. %.2f\n", balance);

            break;

            // DEPOSIT

        case 2:

            printf("\nEnter deposit amount: Rs. ");
            scanf("%f", &amount);

            if (amount > 0)
            {
                balance = balance + amount;

                printf("\nDeposit Successful!\n");
                printf("New Balance: Rs. %.2f\n", balance);

                if (transactionCount < 20)
                {
                    sprintf(transactions[transactionCount],
                            "Deposited Rs. %.2f", amount);

                    transactionCount++;
                }

                // Receipt

                printf(" MINI RECEIPT\n");
                printf("Account No : %lld\n", accountNumber);
                printf("Transaction: DEPOSIT\n");
                printf("Amount     : Rs. %.2f\n", amount);
                printf("Balance    : Rs. %.2f\n", balance);
            }
            else
            {
                printf("Invalid amount!\n");
            }

            break;

            // WITHDRAW

        case 3:

            printf("\nEnter withdrawal amount: Rs. ");
            scanf("%f", &amount);

            if (amount <= 0)
            {
                printf("Invalid amount!\n");
            }
            else if (amount > balance)
            {
                printf("Insufficient Balance!\n");
            }
            else
            {
                balance = balance - amount;

                printf("\nWithdrawal Successful!\n");
                printf("Remaining Balance: Rs. %.2f\n", balance);

                if (transactionCount < 20)
                {
                    sprintf(transactions[transactionCount],
                            "Withdrawn Rs. %.2f", amount);

                    transactionCount++;
                }

                // Receipt

                printf(" MINI RECEIPT\n");
                printf("Account No : %lld\n", accountNumber);
                printf("Transaction: WITHDRAWAL\n");
                printf("Amount     : Rs. %.2f\n", amount);
                printf("Balance    : Rs. %.2f\n", balance);
            }

            break;

            // TRANSACTION HISTORY

        case 4:

            printf("TRANSACTION HISTORY\n");

            if (transactionCount == 0)
            {
                printf("No transactions yet.\n");
            }
            else
            {
                for (int i = 0; i < transactionCount; i++)
                {
                    printf("%d. %s\n",
                           i + 1,
                           transactions[i]);
                }
            }

            break;

            // MINI RECEIPT

        case 5:

            printf("MINI RECEIPT\n");

            printf("Account Number : %lld\n", accountNumber);
            printf("Current Balance: Rs. %.2f\n", balance);
            printf("Transactions   : %d\n", transactionCount);

            if (transactionCount > 0)
            {
                printf("\nLast Transaction:\n");
                printf("%s\n",
                       transactions[transactionCount - 1]);
            }
            else
            {
                printf("\nNo transactions yet.\n");
            }

            printf("THANK YOU!\n");

            break;

            // CHANGE PIN

        case 6:

        {
            int oldPin;
            int newPin;

            printf("\nEnter Current PIN: ");
            scanf("%d", &oldPin);

            if (oldPin == correctPin)
            {
                printf("Enter New PIN: ");
                scanf("%d", &newPin);

                correctPin = newPin;

                printf("\nPIN changed successfully!\n");
            }
            else
            {
                printf("\nIncorrect Current PIN!\n");
            }
        }

        break;

            // TRANSFER MONEY

        case 7:

        {
            long long receiverAccount;

            printf("\nEnter Receiver Account Number: ");
            scanf("%lld", &receiverAccount);

            printf("Enter Transfer Amount: Rs. ");
            scanf("%f", &amount);

            if (amount <= 0)
            {
                printf("Invalid amount!\n");
            }
            else if (amount > balance)
            {
                printf("Insufficient Balance!\n");
            }
            else
            {
                balance = balance - amount;

                printf("\nTransfer Successful!\n");
                printf("Transferred: Rs. %.2f\n", amount);
                printf("Receiver: %lld\n", receiverAccount);
                printf("Remaining Balance: Rs. %.2f\n",
                       balance);

                if (transactionCount < 20)
                {
                    sprintf(transactions[transactionCount],
                            "Transferred Rs. %.2f to %lld",
                            amount,
                            receiverAccount);

                    transactionCount++;
                }

                // Transfer Receipt

                printf("TRANSFER RECEIPT\n");
                printf("From Account: %lld\n",
                       accountNumber);
                printf("To Account  : %lld\n",
                       receiverAccount);
                printf("Amount      : Rs. %.2f\n",
                       amount);
                printf("Balance     : Rs. %.2f\n",
                       balance);
            }
        }

        break;

            // EXIT

        case 8:

            printf("THANK YOU FOR USING ATM\n");

            return 0;

        default:

            printf("\nInvalid choice!\n");
            printf("Please select 1-8.\n");
        }
    }

    return 0;
}
