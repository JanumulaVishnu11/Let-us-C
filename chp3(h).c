/*

write a program to find the octal equivalent of the entered 
number. 

*/


#include<stdio.h>
int main()
{
int num,oct,temp,i,rem;
char d='y';
while(d=='y')
{ 
oct=0,i=1;
printf("Enter a number : ");
scanf("%d",&num);
temp=num;
while(temp>0)
{
rem=temp%8;
oct=oct+(rem%8)*i;
temp=temp/8;
i=i*10;
}
printf("octal form of %d is %d\n",num,oct);
printf("\nDo you want to calculate octal form for another number?\nIf yes enter y otherwise enter n.\n");
}
}

