/*

Write a program to calculate overtime pay of 10 employees. 
Overtime is paid at the rate of Rs. 12.00 per hour for every 
hour worked above 40 hours. Assume that employees do not 
work for fractional part of an hour. 

*/

#include<stdio.h>
int main()
{
int overtime,i,amount=0;
for(i=0;i<10;i++)
{
printf("Enter the overtime working of employee %d :",i+1);
scanf("%d",&overtime);
amount=amount+overtime*12;
}
printf("Total amount to be paid for 10 employees is : %d", amount);
}