/*

Write a recursive function to obtain the running sum of first 
25 natural numbers. 

*/

#include<stdio.h>
int natural_sum(int);

int main()
{
int num,sum;
printf("Enter the number of natural numbers ,you want to sum :");
scanf("%d",&num);
sum=natural_sum(num);
printf("Sum of first %d numbers is %d\n",num,sum);
}

int natural_sum(int n)
{
int s;
if(n==1)
{
s=0;
return n;
}
else
{
s=s+natural_sum(n-1);
return n;
}
return s;
}

*/



#include<stdio.h>
int sum(int);
int main()
{
int s,n;
printf("Enter number of natural numbers you want to sum :");
scanf("%d",&n);
s=sum(n);
printf("sum of first %d numbers is %d",n,s);
}

int sum(int num)
{
int s;
if(num==1)
{
s=0;
return 1;
}
else
{
s=num+sum(num-1);
}
return s;
}



