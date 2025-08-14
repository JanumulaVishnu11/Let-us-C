/*

 If a four-digit number is input through the keyboard, write a 
program to obtain the sum of the first and last digit of this 
number. 

*/




#include<stdio.h>
int main()
{
int i,j,n,r,sum=0;
printf("Enter a four digit number: ");
scanf("%d",&n);
j=n;
for(i=1;i<=4;i++)
{
r=n%10;
n=n/10;
if(i==1)
{
sum=sum+r;
}
else if(i==4)
{
sum=sum+r;
}
}
printf("Sum of first digit and last digit of %d is %d",j,sum);
}



