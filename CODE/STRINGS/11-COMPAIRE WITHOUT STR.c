#include <stdio.h>

int main()
{
  char a[100], b[100];
  int i = 0, equal = 1;

  scanf("%99s", a);
  scanf("%99s", b);

  while (a[i] != '\0' || b[i] != '\0')
  {
    if (a[i] != b[i])
    {
      equal = 0;
      break;
    }

    i++;
  }

  if (equal)
    printf("Equal");
  else
    printf("Not Equal");

  return 0;
}
