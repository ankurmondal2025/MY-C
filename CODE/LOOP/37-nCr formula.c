#include <stdio.h>
int main()
{
  int n, fact1, fact2, fact3;
  printf("enter a number");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++)
  {
    fact1 = fact1 * i;
  }
  int r;
  printf("enter a number");
  scanf("%d", &r);
  for (int i = 1; i <= r; i++)
  {
    fact2 = fact2 * i;
  }

  int c = (n - r);
  for (int i = 1; i <= c; i++)
  {
    fact3 = fact3 * i;
  }
  int nCr;
  nCr = fact1 / (fact2 * fact3);
  printf("the values of nCr=%d", nCr);
  return 0;
}
