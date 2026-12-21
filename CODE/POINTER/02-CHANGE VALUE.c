#include <stdio.h>

int main()
{
  int a = 10;
  int *p = &a;

  *p = 100;

  printf("a = %d", a);

  return 0;
}
