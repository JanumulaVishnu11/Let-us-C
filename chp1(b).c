/*

The distance between two cities (in km.) is input through the 
keyboard. Write a program to convert and print this distance 
in meters, feet, inches and centimeters.

*/


#include<stdio.h>
void main()
{
float km,meters,feet,inches,centimeters;
printf("Enter the distance between the cities in kilometers:");
scanf("%f",&km);
meters=1000*km;
feet=3280.8399*km;
inches=39370.0787*km;
centimeters=100000*km;
printf("the distance between two cities is:\n");
printf("%f  kilometers\n",km);
printf("%f  meters\n",meters);
printf("%f  feet\n",feet);
printf("%f  inches\n",inches);
printf("%f  centimeters\n",centimeters);
}