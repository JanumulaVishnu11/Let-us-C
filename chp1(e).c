/*

The length & breadth of a rectangle and radius of a circle are 
input through the keyboard. Write a program to calculate the 
area & perimeter of the rectangle, and the area & 
circumference of the circle.

*/


#include<stdio.h>

int main()
{
float length,breadth,radius,perimeter,area;
printf("Enter length of rectangle: ");
scanf("%f",&length);
printf("Enter breadth of rectangle: ");
scanf("%f",&breadth);
printf("Enter radius of circle: ");
scanf("%f",&radius);
perimeter=2*(length+breadth);
area=length*breadth;
printf("Perimeter of Rectangle is: %f\n",perimeter);
printf("Area of Rectangle is : %f\n",area);
perimeter=2*3.14*radius;
area=3.14*radius*radius;
printf("Circumference of circle is: %f\n",perimeter);
printf("Area of circle is: %f\n",area);
return 0;
}
 