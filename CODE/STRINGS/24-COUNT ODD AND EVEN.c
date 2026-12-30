#include <stdio.h>
#include <ctype.h>

int main()
{
  char str[100];
  int even = 0, odd = 0;

  printf("Enter a string: ");
  scanf("%99s", str);

  for (int i = 0; str[i] != '\0'; i++)
  {
    if (isdigit((unsigned char)str[i]))
    {
      int digit = str[i] - '0';

      if (digit % 2 == 0)
        even++;
      else
        odd++;
    }
  }

  printf("Even Digits = %d\n", even);
  printf("Odd Digits = %d\n", odd);

  return 0;
}
