#include <stdio.h>

float c2f(float c)
{
    return ((9*c)/5+32);
}

int main()
{
    float c;
    printf("Enter the temperature in Celsius: ");
    scanf("%f", &c);
    printf("The temperature in Fahrenheit is: %.2f\n", c2f(c));
    return 0;
}
