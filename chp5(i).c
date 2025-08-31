
/*

Given three variables x, y, z write a function to circularly shift 
their values to right. In other words if x = 5, y = 8, z = 10 after 
circular shift y = 5, z = 8, x =10 after circular shift y = 5, z = 8 
and x = 10. Call the function with variables a, b, c to 
circularly shift values. 

*/



#include<stdio.h>
void circular_shift(int*,int*,int*);
int main()
{
int num,x,y,z;
printf("Enter x value: ");
scanf("%d",&x);
printf("Enter y value: ");
scanf("%d",&y);
printf("Enter z value: ");
scanf("%d",&z);
printf("value of x,y,z are %d,%d,%d before circular shift\n\n",x,y,z);
circular_shift(&x,&y,&z);
printf("value of x,y,z are %d,%d,%d after circular shift\n\n",x,y,z);
}

void circular_shift(int *a,int *b,int *c)
{
int temp1,temp2;
temp1=*a;
*a=*c;
temp2=*b;
*b=temp1;
*c=temp2;
}