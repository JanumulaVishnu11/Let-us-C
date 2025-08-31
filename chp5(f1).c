#include<stdio.h>
int main()
{
int n,bin=0,i=1,temp;
printf("Enter a number :");
scanf("%d",&n);
temp=n;
while(n>=1)
{
int rem=n%2;
bin=bin+(rem*i);
i=i*10;
n=n/2;
}
printf("Binary equivalent of %d is %d ",temp,bin);
} 
