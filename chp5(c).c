/*
    A 5-digit positive integer is entered through the keyboard, 
    write a function to calculate sum of digits of the 5-digit 
    number: 
 
    (1) Without using recursion 
    (2) Using recursion 


*/


#include<stdio.h>
int recursive_sum(int );
int non_recursive_sum(int );
int main()
{
int num,rs,nrs;
printf("Enter a five digit number :");
scanf("%d",&num); 
rs=recursive_sum(num);
nrs=non_recursive_sum(num);
printf("recursive sum of %d is %d\n",num,rs);
printf("Non recursive sum of %d is %d\n",num,nrs);
}



int recursive_sum(int n)
{
int sum;
if(n>=0&&n<10)
{
sum=0;
return n;
}
else
{
sum=n%10+recursive_sum(n/10);
}
return sum;
}



int non_recursive_sum(int n)
{
printf("%d\n",n);
int sum=0,rem;
while(n>0)
{
rem=n%10;
sum=sum+rem;
n=n/10;
}
printf("%d vishnu\n",sum);
return (sum);
}

