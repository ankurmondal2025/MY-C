#include <stdio.h>
#include <ctype.h>

int main()
{
  char str[100];
  int digits = 0;

  fgets(str, sizeof(str), stdin);

  for (int i = 0; str[i] != '\0'; i++)
  {
    if (isdigit((unsigned char)str[i]))
      digits++;
  }

  printf("Digits = %d", digits);

  return 0;
}
