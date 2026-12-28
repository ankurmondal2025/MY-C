#include <stdio.h>

int main()
{
    int a[5], i, key, found = 0;

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter search value: ");
    scanf("%d", &key);

    for (i = 0; i < 5; i++)
    {
        if (a[i] == key)
        {
            found = 1;
            break;
        }
    }

    if (found)
        printf("Element Found at index %d", i);
    else
        printf("Element Not Found");

    return 0;
}
