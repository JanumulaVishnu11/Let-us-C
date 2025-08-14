/*

Find the absolute value of a number entered through the 
keyboard. 

*/

#include<stdio.h>
int main()
{
int n;
printf("Enter a number :");
scanf("%d",&n);
if(n>=0)
{
printf("absolute value of number %d is %d\n",n,n);
}
else
{
printf("absolute value of number %d is %d\n",n,n*-1);
}
}
