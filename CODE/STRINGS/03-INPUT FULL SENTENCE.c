#include <stdio.h>

int main()
{
  char str[100];

  printf("Enter a sentence: ");

  fgets(str, sizeof(str), stdin);

  printf("Your sentence: %s", str);

  return 0;
}
