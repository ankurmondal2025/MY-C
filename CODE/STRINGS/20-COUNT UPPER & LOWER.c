#include <stdio.h>
#include <ctype.h>

int main()
{
  char str[100];
  int upper = 0, lower = 0;

  fgets(str, sizeof(str), stdin);

  for (int i = 0; str[i] != '\0'; i++)
  {
    if (isupper((unsigned char)str[i]))
      upper++;
    else if (islower((unsigned char)str[i]))
      lower++;
  }

  printf("Uppercase = %d\n", upper);
  printf("Lowercase = %d", lower);

  return 0;
}
