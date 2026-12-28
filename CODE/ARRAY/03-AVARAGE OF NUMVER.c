#include <stdio.h>

int main()
{
  int a[5], i, sum = 0;
  float avg;
  printf("enter 5 numbers: ");

  for (i = 0; i < 5; i++)
  {
    scanf("%d", &a[i]);
    sum += a[i];
  }

  avg = sum / 5.0;

  printf("Average = %.2f", avg);

  return 0;
}
