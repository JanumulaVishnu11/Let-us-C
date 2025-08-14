/*

If the ages of Ram, Shyam and Ajay are input through the 
keyboard, write a program to determine the youngest of the 
three. 

*/


#include<stdio.h>
int main()
{
int Ram_age,Shyam_age,Ajay_age;
printf("Enter age of Ram : ");
scanf("%d",&Ram_age);
printf("Enter age of Shyam : ");
scanf("%d",&Shyam_age);
printf("Enter age of Ajay : ");
scanf("%d",&Ajay_age);
if(Ram_age<Shyam_age)
{
  if(Ram_age<Ajay_age)
  { 
  printf("Ram is young");
  }
  else
  {
  printf("Ajay is young");
  }
}
else
{
   if(Shyam_age<Ajay_age)
   {
   printf("Shyam is young"); 
   }
   else
   {
   printf("Ajay is young");
   }
}
}   
   