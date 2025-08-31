/*

  Write a function that receives 5 integers and returns the sum, 
average and standard deviation of these numbers. Call this 
function from main( ) and print the results in main( ).

*/


#include<stdio.h>
#include<math.h>
int sum(int,int,int,int,int);
float average(int);
float std_dev(int,int,int,int,int,float);
int main()
{
     int a,b,c,d,e,num_sum;
     float avg,stddev;
     printf("Enter first number :");
     scanf("%d",&a);
     printf("Enter second number :");
     scanf("%d",&b);
     printf("Enter third number :");
     scanf("%d",&c);
     printf("Enter fourth number :");
     scanf("%d",&d);
     printf("Enter fifth number :");
     scanf("%d",&e);
     num_sum=sum(a,b,c,d,e);
     avg=average(num_sum);
     stddev=std_dev(a,b,c,d,e,avg);
     printf("\n\n sum of five numbers is %d\n",num_sum);
     printf("average of five numbers is %.2f\n",avg);
     printf("Standard deviation of five numbers is %f\n",stddev);
}
int sum(int u,int v,int w,int x,int y)
{
return (u+v+w+x+y);
}
float average(int z)
{
float AVG= (float)z/5;
printf("Average is %.2f ",AVG);
return AVG;
}

float std_dev(int u,int v,int w,int x,int y,float z)
{
u=pow((u-z),2);
v=pow((v-z),2);
w=pow((w-z),2);
x=pow((x-z),2);
y=pow((y-z),2);
float sd_sum=(u+v+w+x+y)/5;
return pow(sd_sum,0.5);
}



