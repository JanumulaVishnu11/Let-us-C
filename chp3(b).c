/*

Write a program to find the factorial value of any number 
entered through the keyboard. 

*/

#include<stdio.h>
int main()
{
int num,i,temp;
printf("Enter a number :");
scanf("%d",&num);
temp=num;
if(num==0)
{
printf("factorial of %d is 1",num);
}
else if(num<0)
{
printf("Enter only positive numbers.");
}
else if(num>0)
{
for(i=num-1;i>=1;i--)
{
num=num*i;
}
printf("factorial of %d is %d",temp,num);
}
}

