/*

Given a point (x, y), write a program to find out if it lies on the 
x-axis, y-axis or at the origin, viz. (0, 0). 

*/


#include<stdio.h>
int main()
{
float x,y;
printf("Enter the x and y co-ordinates of the point: \n");
scanf("%f %f",&x,&y);
if(x==0&&y==0)
{
printf("(%f,%f) is origin\n",x,y);
}
else if(x==0||y==0)
{
if(x==0)
{
printf("(%f,%f) lies on y- axis\n",x,y);
}
else
{
printf("(%f,%f) lies on x-axis\n",x,y);
}
}
else
{
printf("(%f,%f) lies in the x-y plane\n",x,y);
}
}