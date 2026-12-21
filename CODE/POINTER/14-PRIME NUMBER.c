#include <stdio.h>

int main()
{
    int n, i, flag = 0;
    int *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p = &n;

    if(*p <= 1)
    {
        printf("Not a prime number");
    }
    else
    {
        for(i = 2; i < *p; i++)
        {
            if(*p % i == 0)
            {
                flag = 1;
                break;
            }
        }

        if(flag == 0)
        {
            printf("Prime number");
        }
        else
        {
            printf("Not a prime number");
        }
    }

    return 0;
}
