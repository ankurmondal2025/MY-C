#include <stdio.h>

int main()
{
  int a[100], n, smallest, second, found = 0;

  scanf("%d", &n);

  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);

  smallest = a[0];

  for (int i = 1; i < n; i++)
    if (a[i] < smallest)
      smallest = a[i];

  for (int i = 0; i < n; i++)
  {
    if (a[i] > smallest &&
        (!found || a[i] < second))
    {
      second = a[i];
      found = 1;
    }
  }

  if (found)
    printf("Second Smallest = %d", second);
  else
    printf("No distinct second smallest");

  return 0;
}
