#include <stdio.h>

int main()
{
    int n, digit, reverse = 0;
    int *p;
    
    printf("enter the number: ");
    scanf("%d", &n);

    p = &n;

    while(*p != 0)
    {
        digit = *p % 10;
        reverse = reverse * 10 + digit;
        *p = *p / 10;
    }

    printf("Reverse = %d", reverse);

    return 0;
}

