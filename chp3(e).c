/*write a program to print out all armstrong 
numbers between 1 to 500.*/

#include<stdio.h>
#include<math.h>
int main()
{
long int i,d1,d2,d3;
printf("Armstrong numbers from 1 to 500\n");
for(i=1;i<10;i++)
{
if(pow(i,1)==i)
{
printf("%ld is an armstrong number\n",i);
}
}
for(i=10;i<100;i++)
{
d1=i%10;
d2=(i/10)%10;
if((pow(d1,2)+pow(d2,2))==i)
{
printf("%ld is an armstrong number\n",i);
}
}
for(i=100;i<=500;i++)
{
d1=i%10;
d2=(i/10)%10;
d3=((i/10)/10)%10;
if((pow(d1,3)+pow(d2,3)+pow(d3,3))==i)
{
printf("%ld is an armstrong number\n",i);
}
}
}