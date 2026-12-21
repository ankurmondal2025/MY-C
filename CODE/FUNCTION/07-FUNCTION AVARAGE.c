#include <stdio.h>


float average(int,int,int);

 float average(int a, int b, int c)
 {
     return (a + b + c) / 3.0;
 }

 int masin()
 {
     int a, b, c;
     printf("Enter three numbers: ");
     scanf("%d %d %d", &a, &b, &c);
     printf("The average of %d, %d and %d is %.2f\n", a, b, c, average(a, b, c));
     return 0;
 }
