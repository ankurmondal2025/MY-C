#include <stdio.h>

void printNumber(int n)
{
    if(n < 1)
    {
        return;
    }

    printf("%d\n", n);

    printNumber(n - 1);
}

int main()
{
    printNumber(1);

    return 0;
}
