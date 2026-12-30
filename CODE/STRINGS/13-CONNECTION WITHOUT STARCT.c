#include <stdio.h>

int main()
{
  char a[200], b[100];
  int i = 0, j = 0;

  scanf("%99s", a);
  scanf("%99s", b);

  while (a[i] != '\0')
    i++;

  while (b[j] != '\0')
  {
    a[i] = b[j];
    i++;
    j++;
  }

  a[i] = '\0';

  printf("Result = %s", a);

  return 0;
}
