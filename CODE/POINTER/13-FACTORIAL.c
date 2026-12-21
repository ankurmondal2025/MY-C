 #include <stdio.h>

int main()
{
    int n, i;
    int factorial = 1;
    int *p=&n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= *p; i++)
    {
        factorial = factorial * i;
    }

    printf("Factorial = %d", factorial);

    return 0;
}
