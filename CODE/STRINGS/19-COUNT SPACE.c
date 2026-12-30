#include <stdio.h>

int main()
{
  char str[100];
  int spaces = 0;

  fgets(str, sizeof(str), stdin);

  for (int i = 0; str[i] != '\0'; i++)
  {
    if (str[i] == ' ')
      spaces++;
  }

  printf("Spaces = %d", spaces);

  return 0;
}
