#include <stdio.h>
#include <string.h>

int main()
{
  char str1[100], str2[100];

  scanf("%99s", str1);

  strcpy(str2, str1);

  printf("Original: %s\n", str1);
  printf("Copied: %s", str2);

  return 0;
}
