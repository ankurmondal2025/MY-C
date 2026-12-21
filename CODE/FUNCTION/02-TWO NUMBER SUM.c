#include <stdio.h>

int sum(int,int);

int sum(int x,int y)
{
    printf("the sum is %d\n",x+y);
    return x+y;
}


int main()
{
     int a=1;
    int b=2;
    sum(a,b);

    int a1=10;
    int b1=20;
    sum(a1,b1);

    int a2=100;
    int b2=200;
    sum(a2,b2);

    return 0;
}
