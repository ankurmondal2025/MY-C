#include <stdio.h>

void MUltyplicationTable(int n)
{
  int i;
  for (i = 1; i <= 10; i++)
  {
    printf("%d * %d = %d\n", n, i, n * i);
  }
}

int main()
{
  int num;
  printf("Enter a number: ");
  scanf("%d", &num);
  MUltyplicationTable(num);
  return 0;
}
