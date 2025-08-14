/*

Two numbers are input through the keyboard into two 
locations C and D. Write a program to interchange the 
contents of C and D. 

*/


#include<stdio.h>

void main()
{
int C,D,temp;
printf("Enter C value:");
scanf("%d",&C);
printf("Enter D value:");
scanf("%d",&D);

printf("Before interchange\n");
printf("Value in C is %d\n",C);
printf("Value in D is %d\n",D);

temp=C;
C=D;
D=temp;

printf("After interchange\n");
printf("Value in C is %d\n",C);
printf("Value in D is %d\n",D);
}

 