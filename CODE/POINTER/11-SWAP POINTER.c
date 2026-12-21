#include <stdio.h>

int main()
{
    int a, b, temp;
    int *p=&a, *q=&b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    temp = *p;
    *p = *q;
    *q = temp;

    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
