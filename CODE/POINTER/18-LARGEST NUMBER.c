#include <stdio.h>

int main()
{
    int n, digit, largest = 0;
    int *p;



    printf("enter the number: ");
    scanf("%d", &n);

    p = &n;

    while(*p != 0)
    {
        digit = *p % 10;

        if(digit > largest)
            largest = digit;

        *p = *p / 10;
    }

    printf("Largest digit = %d", largest);

    return 0;
}
