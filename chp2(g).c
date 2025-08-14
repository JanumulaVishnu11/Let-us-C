/*

Write a program to check whether a triangle is valid or not, 
when the three angles of the triangle are entered through the 
keyboard. A triangle is valid if the sum of all the three angles 
is equal to 180 degrees. 

*/


#include<stdio.h>
int main()
{
float A1,A2,A3;
printf("Enter three angles :\n");
scanf("%f %f %f",&A1,&A2,&A3);
if((A1+A2+A3)==180)
{
printf("The three angles form a triangle\n");
}
else
{
printf("The three angles don't from a valid triangle\n");
}
}