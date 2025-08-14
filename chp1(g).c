/*

 If a five-digit number is input through the keyboard, write a 
program to calculate the sum of its digits.  
(Hint: Use the modulus operator ‘%’)  

*/



#include<stdio.h>

int main()
{
int num,sum=0,rem,q,a=5;
printf("Enter a five digit number:");
scanf("%d",&num);
q=num;
while(a>0)
{
rem=q%10;
q=q/10;
sum=sum+rem;
a--;
}
printf("sum of digits of number %d is %d",num,sum);
return 0;
}
