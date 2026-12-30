#include <stdio.h>

int main()
{
  int arr[100], n;
  unsigned long long fact;

  printf("Enter array size: ");
  scanf("%d", &n);

  printf("Enter elements:\n");

  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }

  for (int i = 0; i < n; i++)
  {
    fact = 1;

    if (arr[i] < 0 || arr[i] > 20)
    {
      printf("%d! = Not supported\n", arr[i]);
      continue;
    }

    for (int j = 1; j <= arr[i]; j++)
    {
      fact = fact * j;
    }

    printf("%d! = %llu\n", arr[i], fact);
  }

  return 0;
}
