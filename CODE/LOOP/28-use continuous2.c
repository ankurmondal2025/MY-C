#include <stdio.h>

int main()
{
    int skip=5;
    int i=0;
   
    while (i<10)
    {
        if(i==skip){
            i++;
        }
        printf("%d\n",i);
    }
    
   
return 0;
}
