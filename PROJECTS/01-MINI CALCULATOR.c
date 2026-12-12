#include <stdio.h>

int main()
{
    int choice;
    float num1, num2, result;
    int a, b;

    while (1)
    {
        printf("MINI CALCULATOR\n");

        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 6)
        {
            printf("\nThank you for using Mini Calculator!\n");
            break;
        }

        if (choice == 1)
        {
            printf("Enter first number: ");
            scanf("%f", &num1);

            printf("Enter second number: ");
            scanf("%f", &num2);

            result = num1 + num2;

            printf("\nResult = %.2f\n", result);
        }
        else if (choice == 2)
        {
            printf("Enter first number: ");
            scanf("%f", &num1);

            printf("Enter second number: ");
            scanf("%f", &num2);

            result = num1 - num2;

            printf("\nResult = %.2f\n", result);
        }
        else if (choice == 3)
        {
            printf("Enter first number: ");
            scanf("%f", &num1);

            printf("Enter second number: ");
            scanf("%f", &num2);

            result = num1 * num2;

            printf("\nResult = %.2f\n", result);
        }
        else if (choice == 4)
        {
            printf("Enter first number: ");
            scanf("%f", &num1);

            printf("Enter second number: ");
            scanf("%f", &num2);

            if (num2 == 0)
            {
                printf("\nError: Cannot divide by zero.\n");
            }
            else
            {
                result = num1 / num2;

                printf("\nResult = %.2f\n", result);
            }
        }
        else if (choice == 5)
        {
            printf("Enter first integer: ");
            scanf("%d", &a);

            printf("Enter second integer: ");
            scanf("%d", &b);

            if (b == 0)
            {
                printf("\nError: Cannot calculate modulus by zero.\n");
            }
            else
            {
                result = a % b;

                printf("\nResult = %.0f\n", result);
            }
        }
        else
        {
            printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}
