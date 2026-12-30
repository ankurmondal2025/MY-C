#include <stdio.h>
#include <string.h>

int main()
{
  char str1[200], str2[100];

  scanf("%99s", str1);
  scanf("%99s", str2);

  strcat(str1, str2);

  printf("Result = %s", str1);

  return 0;
}
