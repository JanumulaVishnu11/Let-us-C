
/*

If the lengths of the sides of a triangle are denoted by a, b, 
and c, are given as input ,then write a program to find its area

*/ 
 

#include<stdio.h>
#include<math.h>
float Area(float,float,float);
int main()
{
float a,b,c,area;
printf("Enter the length of first side of triangle in cm :");
scanf("%f",&a); 
printf("Enter the length of second side of triangle in cm :");
scanf("%f",&b);
printf("Enter the length of first side of triangle in cm :");
scanf("%f",&c);
area=Area(a,b,c);
if(area==-1)
{
printf("triangle with this lengths does not exist");
}
else
{
printf("Area of triangle is %f\n",area);
}
}

float Area(float x,float y,float z)
{
float s;
s=(x+y+z)/2;
if(s<0||(s-x)<0||(s-y)<0||(s-z)<0)
{
return -1;
}
return (pow((s*(s-x)*(s-y)*(s-z)),0.5));
}