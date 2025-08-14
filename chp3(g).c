/*Write a program to enter numbers till the user 
wants .At the ending it should display the count of 
positive, negative and zeros entered*/

#include<stdio.h>
int main()
{
char you='y';
int num,p=0,n=0,z=0;
printf("If you want to enter a number then enter y and if you don't want to enter a number then enter n");
while(1)
{
printf("Do you want to enter a number :");
scanf("%c",&you);
if(you=='y'||you=='Y')
{
printf("Enter a number : ");
scanf("%d",&num);
if(num>0)
{
p+=1;
}
else if(num<0)
{
n+=1;
}
else if(num==0)
{
z+=1;
}
}
else if(you=='N'||you=='n')
{
break;
}
}
printf("You have entered %d positive numbers\n",p);
printf("You have entered %d negative numbers\n",n);
printf("You have entered %d zeros\n",z);
}

