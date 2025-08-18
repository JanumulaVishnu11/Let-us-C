
/*

 Write a menu driven program which has following options: 
 
 1.  Factorial of a number. 
 2.  Prime or not 
 3.  Odd or even 
 4.  Exit

Make use of switch statement

*/ 



#include<stdio.h>
#include<stdlib.h>
int main()
{
int opt,num,i,count;
long fact;
printf("Enter 1,2,3 or 4 to select the appropriate option\n");
while(1)
{
    printf("1.Factorial of a number.\n");
    printf("2.prime or not.\n");
    printf("3.odd or even.\n");
    printf("4.exit.\n");
    printf("Enter a option:");
    scanf("%d",&opt);
    switch(opt)
    {
    case 1:
       fact=1;
       printf("Enter a number :");
       scanf("%d",&num);
       for(i=num;i>=1;i--)
       {
          fact=fact*i;
       }
       printf("Factorial of the number %d is %ld\n\n\n",num,fact);
       break;

    case 2:
       count=0;
       printf("Enter the number :");
       scanf("%d",&num);
       for(i=2;i<num;i++)
       {
         if(num%i==0)
          {
            count++;
          }
       }
       if(count==0)
       {
        printf("%d is a prime number\n\n\n",num);
       }
       else
       {
        printf("%d is not a prime number\n\n\n",num);
       }
       break;

    case 3:
       printf("Enter the number :");
       scanf("%d",&num);
       if(num%2==0)
       {
        printf("%d is an even number\n\n\n",num);
       }   
       else
       {
        printf("%d is an odd number\n\n\n",num);
       }
       break;
       
    case 4:
        printf("exited....\n");
        exit(0);  

    }
}
}