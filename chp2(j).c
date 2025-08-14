/*

Given three points  (x1, y1), (x2, y2) and (x3, y3), write a 
program to check if all the three points fall on one straight line.

*/




#include<stdio.h>
int main()
{
double x1,y1,x2,y2,x3,y3,a;
printf("Enter x and y co-ordinates of first point : ");
scanf("%lf %lf",&x1,&y1);
printf("Enter x and y co-ordinates of second point : ");
scanf("%lf %lf",&x2,&y2);
printf("Enter x and y co-ordinates of three point : ");
scanf("%lf %lf",&x3,&y3);
a=(y1*(x2-x3)+y2*(x3-x1)+y3*(x1-x2));
if(a==0)
{
printf("The three points lie on a straight line\n");
}
else
{
printf("The three points don't lie on a straight line\n");
}
}

