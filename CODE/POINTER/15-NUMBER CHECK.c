#include <stdio.h>

int main()
{
    int n;
    int *p=&n;
    
    printf("enter a number: ");
    scanf("%d", &n);

    if(*p > 0)
        printf("Positive");
    else if(*p < 0)
        printf("Negative");
    else
        printf("Zero");

    return 0;
}
