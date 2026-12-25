
#include <stdio.h>

struct Account
{
  int accountNo;
  char name[50];
  float balance;
};

void createAccount();
void depositMoney();
void withdrawMoney();
void checkBalance();

int main()
{
  int choice;

  while (1)
  {
    printf("\nBANK MANAGEMENT SYSTEM\n");
    printf("1. Create Account\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Check Balance\n");
    printf("5. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
      createAccount();
      break;

    case 2:
      depositMoney();
      break;

    case 3:
      withdrawMoney();
      break;

    case 4:
      checkBalance();
      break;

    case 5:
      printf("\nThank you for using our bank!");
      return 0;

    default:
      printf("\nInvalid choice! Try again.");
    }
  }

  return 0;
}

void createAccount()
{
  struct Account a;

  FILE *fp = fopen("bank.txt", "a");

  if (fp == NULL)
  {
    printf("File opening error!");
    return;
  }

  printf("\nEnter Account Number: ");
  scanf("%d", &a.accountNo);

  printf("Enter Your Name: ");
  scanf(" %49[^\n]", a.name);

  printf("Enter Initial Balance: ");
  scanf("%f", &a.balance);

  if (a.balance < 0)
  {
    printf("Invalid balance!");
    fclose(fp);
    return;
  }

  fprintf(fp, "%d|%s|%.2f\n",
          a.accountNo, a.name, a.balance);

  fclose(fp);

  printf("\nAccount Created Successfully!");
}

void depositMoney()
{
  printf("\nDeposit feature will be added next.");
}

void withdrawMoney()
{
  printf("\nWithdraw feature will be added next.");
}

void checkBalance()
{
  printf("\nBalance checking feature will be added next.");
}
