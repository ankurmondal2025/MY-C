#include <stdio.h>

void good_morning();
void good_afternoon();
void good_evening();


void good_morning ()
{
    printf("GOOD MORNING!");
    return 0;
}

void good_afternoon ()
{
    printf("GOOD AFTERNOON!\n");
    return 0;
}

void good_evening ()
{
    printf("GOOD EVENING!\n");
    return 0;
}

void good_night ()
{
    printf("GOOD NIGHT!");
    return 0;
}

int main()  
{
   
   good_morning();
   good_afternoon();
   good_evening();
   good_night();
   return 0;

}
