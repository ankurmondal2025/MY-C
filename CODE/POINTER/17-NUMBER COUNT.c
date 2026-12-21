#include <stdio.h>

int main()
{
    int n, count = 0;
    int *p;
    
    printf("enter the number: ");    
    scanf("%d", &n);

    p = &n;

    while(*p != 0)
    {
        *p = *p / 10;
        count++;
    }

    printf("Digit Count = %d", count);

    return 0;
}
