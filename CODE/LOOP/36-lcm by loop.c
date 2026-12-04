#include <stdio.h>

int main()
{
   
int a,b,i,lcm;
printf("enter two number: ");
scanf("%d%d",&a,&b); 

for (i=1; ; i++)
{
    if(i % a==0 && i % b==0){
        lcm=i;
        break;
    }
}
printf("lcm=%d",lcm);
   
return 0;
}
