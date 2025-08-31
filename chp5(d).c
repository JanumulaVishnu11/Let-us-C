/*

A program to find the prime factors of a number without recursion

*/


#include<stdio.h>
int prime_check(int);
int main()
{
int n,i;
printf("Enter a positive integer : ");
scanf("%d",&n);
for(i=2;i<n;i++)
{
if(n%i==0)
{
int v = prime_check(i);
if(v==1)
{
printf("%d is a prime factor of %d\n",i,n);
}
}
}
}

int prime_check(int num)
{
int i,count=0;
for(i=2;i<num;i++)
{
if(num%i==0)
{
count++;
}
}
if(count==0)
{
return 1;
}
else
{
return 0;
}
}
