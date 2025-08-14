/*

Temperature of a city in Fahrenheit degrees is input through 
the keyboard. Write a program to convert this temperature 
into Centigrade degrees. 

*/


#include<stdio.h>

void main()
{
float Fahrenheit,centigrade;
printf("Enter temperature in Fahrenheit: ");
scanf("%f",&Fahrenheit);
printf("\n");
centigrade=(Fahrenheit-32)*5.0/9.0;
printf("%f Fahrenheit degrees is %f centigrade degrees",Fahrenheit,centigrade);
}

