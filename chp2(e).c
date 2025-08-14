/*

A five-digit number is entered through keyboard.Write a program to
 obtain the reversed number and to determine whether the original and
 reversed number are equal or not

*/


#include<stdio.h>
int main()
{
int n,k=10000,reverse=0,num,rem;
printf("Enter a positive five digit number : ");
scanf("%d",&n);
num=n;
while(num>0&&k>=1)
{
rem=num%10;
reverse=reverse+rem*k;
num=num/10;
k=k/10;
}
printf("reverse of the number %d is %d\n",n,reverse);
if(n==reverse)
{
printf("reverse of %d is same as its orginal\n",n);
}
else
{
printf("reverse of the %d is not same as its originl\n",n);
}
}