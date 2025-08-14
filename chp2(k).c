/*

Given the coordinates (x, y) of a center of a circle and it’s radius, 
write a program which will determine whether a point lies inside 
the circle, on the circle or outside the circle. 
(Hint: Use sqrt( ) and pow( ) functions) 

*/


#include<stdio.h>
#include<math.h>
int main()
{
float x1,y1,r,x2,y2,d;
printf("Enter x co-ordinate of center of circle :");
scanf("%f",&x1);
printf("Enter y co-ordinate of center of circle :");
scanf("%f",&y1);
printf("Enter radius of circle :");
scanf("%f",&r);
printf("Enter x and y co-ordinates of a point :");
scanf("%f",&x2);
scanf("%f",&y2);
d=(pow((x2-x1),2)+pow((y2-y1),2));
d=sqrt(d);
if(d<r)
{
printf("point (%f,%f) lies inside the circle with center (%f,%f) and radius %f",x2,y2,x1,y1,r);
}
else if(d==r)
{
printf("point (%f,%f) lies on the circle with center (%f,%f) and radius %f",x2,y2,x1,y1,r);
}
else if(d>r)
{
printf("point (%f,%f) lies outside the circle with center (%f,%f) and radius %f",x2,y2,x1,y1,r);
}
}


