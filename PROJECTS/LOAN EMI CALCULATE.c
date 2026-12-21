
#include <stdio.h>
#include <math.h>

int main()
{

  double principal, annualRate;
  double monthlyRate, emi;
  double totalPayment, totalInterest;
  double factor;
  int years, months;

  printf("\nLOAN EMI CALCULATOR");

  printf("\nEnter Loan Amount: ");
  scanf("%lf", &principal);

  printf("Enter Annual Interest Rate (%%): ");
  scanf("%lf", &annualRate);

  printf("Enter Loan Duration (Years): ");
  scanf("%d", &years);

  if (principal <= 0 || annualRate < 0 || years <= 0)
  {

    printf("\nInvalid Loan Details!");
  }

  else
  {

    months = years * 12;

    monthlyRate = annualRate / (12 * 100);

    if (monthlyRate == 0)
    {

      emi = principal / months;
    }

    else
    {

      factor = pow(1 + monthlyRate, months);

      emi = (principal * monthlyRate * factor) / (factor - 1);
    }

    totalPayment = emi * months;

    totalInterest = totalPayment - principal;

    printf("\nLOAN SUMMARY");

    printf("\nLoan Amount: Rs. %.2lf", principal);

    printf("\nInterest Rate: %.2lf%%", annualRate);

    printf("\nLoan Duration: %d Years", years);

    printf("\nTotal Months: %d", months);

    printf("\nMonthly EMI: Rs. %.2lf", emi);

    printf("\nTotal Interest: Rs. %.2lf", totalInterest);

    printf("\nTotal Payment: Rs. %.2lf", totalPayment);

    if (emi < 5000)
    {

      printf("\nEMI Category: Low");
    }

    else if (emi < 15000)
    {

      printf("\nEMI Category: Medium");
    }

    else
    {

      printf("\nEMI Category: High");
    }
  }

  return 0;
}
