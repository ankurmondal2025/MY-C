#include <stdio.h>
#include <stdlib.h>

int main()
{
  char str[20];
  int n, i;
  unsigned long long fact = 1;

  printf("Enter a number: ");
  scanf("%19s", str);

  n = atoi(str);

  if (n < 0 || n > 20)
  {
    printf("Enter a number between 0 and 20.");
  }
  else
  {
    for (i = 1; i <= n; i++)
    {
      fact = fact * i;
    }

    printf("Factorial = %llu", fact);
  }

  return 0;
}
