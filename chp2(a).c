/*

If cost price and selling price of an item is input through the 
keyboard, write a program to determine whether the seller has 
made profit or incurred loss. Also determine how much profit 
he made or loss he incurred. 

*/


#include<stdio.h>
int main()
{
float cp,sp,pl;
printf("Enter cost price of the item: ");
scanf("%f",&cp);
printf("Enter selling price of the item: ");
scanf("%f",&sp);
pl=sp-cp;
if(pl>0)
{
printf("profit incurred is %f",pl);
}
else if(pl<0)
{
printf("loss incurred is %f",pl);
}
else
{
printf("No profit and no loss incurred");
}
}