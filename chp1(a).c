/*

Ramesh's basic salary is input through the keyboard.His dearness allowance is 40% of basic salary ,and house rent allowance is 20% of basic salary.Write a program to calculate his gross salary

*/

#include<stdio.h>
void main()
{
float basic_salary,dearness_allowance,rent_allowance,gross_salary;
printf("Enter basic salary:");
scanf("%f",&basic_salary);
dearness_allowance=0.4*basic_salary;
rent_allowance=0.2*basic_salary;
gross_salary=basic_salary+dearness_allowance+rent_allowance;
printf("gross salary is : %f",gross_salary);
}
