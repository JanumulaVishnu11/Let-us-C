/*

Given the length and breadth of a rectangle, write a program to 
find whether the area of the rectangle is greater than its 
perimeter. For example, the area of the rectangle with length = 5 
and breadth = 4 is greater than its perimeter. 

*/



#include<stdio.h>
int main()
{
float length, breadth,area,perimeter;
printf("Enter length of rectangle: ");
scanf("%f",&length);
printf("Enter breadth of rectangle: ");
scanf("%f",&breadth);
area=length*breadth;
perimeter=2*(length*breadth);
if(area>perimeter)
{
printf("area is %f\n",area);
printf("perimeter is %f\n", perimeter);
printf("for length %f and breadth %f area of rectangle is greater than its perimeter",length, breadth);
}
else
{
printf("area is %f\n",area);
printf("perimeter is %f\n", perimeter);
printf("for length %f and breadth %f area of rectangle is less than its perimeter",length, breadth);
}
}