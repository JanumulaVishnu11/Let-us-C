/*Two numbers are entered through the keyboard.
Write a program to find the value of one number raised 
to the power of another number*/

#include<stdio.h>
int main()
{
 long int n1,n2,i,t1=1,t2=1;
printf("Enter first number : ");
scanf("%ld",&n1);
printf("Enter second number : ");
scanf("%ld",&n2);
for(i=n1;i>=1;i--)
{
t2=t2*n2;
}
printf("%ld raised to the power of %ld is %ld \n",n2,n1,t2);
for(i=n2;i>=1;i--)
{
t1=t1*n1;
}
printf("%ld raised to the power of %ld is %ld ",n1,n2,t1);
}