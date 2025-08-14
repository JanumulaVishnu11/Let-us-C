/*

According to the Gregorian calendar, it was Monday on the 
date 01/01/01. If any year is input through the keyboard 
write a program to find out what is the day on 1st January of 
this year. 

*/

#include<stdio.h>
int main()
{
int year,f1,f2,i;
printf("Enter year : ")
scanf("%d",&year);
for(i=0;i<2;i++)
{
if(i==0)
{
f1=year%10;
}
else
{
f2=year%10;
}
}
f2=f2*10+f1;
if(



