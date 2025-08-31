/*

  Write a function that receives the marks obtained by a student in 3 subjects and return the average and percentage of these marks.Call this function from main() and print the results in       main().


*/





#include<stdio.h>
void stu_marks(float ,float ,float, float*,float*);
int main()
{
float a,b,c,avg,per;
printf("Enter marks obtained by the student in subject 1 (per 100) : ");
scanf("%f",&a);
printf("Enter marks obtained by the student in subject 2 (per 100) : ");
scanf("%f",&b);
printf("Enter marks obtained by the student in subject 3 (per 100) : ");
scanf("%f",&c);
stu_marks(a,b,c,&avg,&per);
printf("average marks = %f\n",avg);
printf("percentage = %f\n",per);
}


void stu_marks(float x,float y,float z,float *j,float *v)
{
float sum=(x+y+z);
*j=sum/3;
*v=sum/3;
}




