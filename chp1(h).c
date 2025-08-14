/*

If a five-digit number is input through the keyboard, write a 
program to reverse the number.

*/


#include<stdio.h>
#include<math.h>
int main()
{
int num=0,rev=0,r=0,i=0,d=0,temp=0;
printf("Enter the five digit number:");
scanf("%d",&num);
d=num;
for(i=4;i>=0;i--)
{
r=num%10;
if(i==0)
{
temp=r;
}
else
{
temp=r*pow(10,i);
}
rev=rev+temp;
num=num/10;
}
printf("reverse of number %d is %d ",d,rev);
return 0;
}
