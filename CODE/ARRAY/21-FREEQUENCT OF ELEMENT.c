#include <stdio.h>

int main()
{
  int a[100], visited[100] = {0};
  int n, count;

  scanf("%d", &n);

  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);

  for (int i = 0; i < n; i++)
  {
    if (visited[i])
      continue;

    count = 1;

    for (int j = i + 1; j < n; j++)
    {
      if (a[i] == a[j])
      {
        count++;
        visited[j] = 1;
      }
    }

    printf("%d occurs %d times\n", a[i], count);
  }

  return 0;
}
