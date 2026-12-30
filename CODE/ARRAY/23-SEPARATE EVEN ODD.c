#include <stdio.h>

int main()
{
  int a[100], n;
  printf("Enter number of elements: ");
  scanf("%d", &n);

  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);

  printf("Even: ");

  for (int i = 0; i < n; i++)
    if (a[i] % 2 == 0)
      printf("%d ", a[i]);

  printf("\nOdd: ");

  for (int i = 0; i < n; i++)
    if (a[i] % 2 != 0)
      printf("%d ", a[i]);

  return 0;
}
