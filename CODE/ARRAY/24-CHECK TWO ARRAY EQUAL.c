#include <stdio.h>

int main()
{
  int a[100], b[100], n, equal = 1;

  scanf("%d", &n);

  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);

  for (int i = 0; i < n; i++)
    scanf("%d", &b[i]);

  for (int i = 0; i < n; i++)
  {
    if (a[i] != b[i])
    {
      equal = 0;
      break;
    }
  }

  if (equal)
    printf("Arrays are Equal");
  else
    printf("Arrays are Not Equal");

  return 0;
}
