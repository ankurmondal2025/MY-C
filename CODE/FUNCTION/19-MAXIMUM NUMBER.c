#include<stdio.h>

void Maximum(int a, int b)
{
  if(a>b)
    printf("%d is Maximum\n", a);
  else
    printf("%d is Maximum\n", b);
}

int main()
{
  int num1, num2;
  printf("Enter two numbers: ");
  scanf("%d %d", &num1, &num2);

  Maximum(num1, num2);

  return 0;
}
