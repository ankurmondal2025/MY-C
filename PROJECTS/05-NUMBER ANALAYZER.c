#include <stdio.h>

int main()
{
    int n, i, num;
    int largest, smallest;
    int sum = 0;

    int evenCount = 0;
    int oddCount = 0;
    int positiveCount = 0;
    int negativeCount = 0;
    int zeroCount = 0;
    int primeCount = 0;

    int isPrime;
    float average;

    printf("MULTIPLE NUMBER ANALYZER\n");

    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of inputs.\n");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        printf("\nEnter number %d: ", i);
        scanf("%d", &num);

        /* Largest and Smallest */
        if (i == 1)
        {
            largest = num;
            smallest = num;
        }
        else
        {
            if (num > largest)
            {
                largest = num;
            }

            if (num < smallest)
            {
                smallest = num;
            }
        }

        /* Sum */
        sum = sum + num;

        /* Even / Odd */
        if (num % 2 == 0)
        {
            evenCount++;
        }
        else
        {
            oddCount++;
        }

        /* Positive / Negative / Zero */
        if (num > 0)
        {
            positiveCount++;
        }
        else if (num < 0)
        {
            negativeCount++;
        }
        else
        {
            zeroCount++;
        }

        /* Prime Check */
        isPrime = 1;

        if (num <= 1)
        {
            isPrime = 0;
        }
        else
        {
            for (int j = 2; j <= num / 2; j++)
            {
                if (num % j == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime == 1)
        {
            primeCount++;
        }
    }

    average = (float)sum / n;

    printf("ANALYSIS REPORT\n");

    printf("Largest Number   : %d\n", largest);
    printf("Smallest Number  : %d\n", smallest);
    printf("Sum              : %d\n", sum);
    printf("Average          : %.2f\n", average);

    printf("Even Numbers     : %d\n", evenCount);
    printf("Odd Numbers      : %d\n", oddCount);
    printf("Positive Numbers : %d\n", positiveCount);
    printf("Negative Numbers : %d\n", negativeCount);
    printf("Zeroes           : %d\n", zeroCount);
    printf("Prime Numbers    : %d\n", primeCount);

    return 0;
}
