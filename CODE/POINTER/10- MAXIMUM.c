#include <stdio.h>

int main()
{
    int a, b;
    int *p=&a, *q=&b;

    printf("Enter two numbers: ");
    scanf("%d %d", p, q);

    

    if(*p > *q)
    {
        printf("Maximum = %d", *p);
    }
    else
    {
        printf("Maximum = %d", *q);
    }

    return 0;
}
