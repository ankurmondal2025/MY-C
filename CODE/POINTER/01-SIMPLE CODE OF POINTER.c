 #include <stdio.h>

int main()
{
    int a = 10;

    int *p = &a;

    printf("Value = %d\n", a);
    printf("Address = %p\n", (void*)&a);
    printf("Pointer = %p\n", (void*)p);

    return 0;
}
