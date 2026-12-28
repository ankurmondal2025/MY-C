#include <stdio.h>

int main()
{
  int arr[100], n, key, found = 0;

  scanf("%d", &n);

  for (int i = 0; i < n; i++)
    scanf("%d", &arr[i]);

  printf("Enter search value: ");
  scanf("%d", &key);

  for (int i = 0; i < n; i++)
  {
    if (arr[i] == key)
    {
      printf("Found at index %d", i);
      found = 1;
      break;
    }
  }

  if (found == 0)
    printf("Not Found");

  return 0;
}
