/*

 If the marks obtained by a student in five different subjects 
are input through the keyboard, find out the aggregate marks 
and percentage marks obtained by the student. Assume that 
the maximum marks that can be obtained by a student in each 
subject is 100. 

*/


#include<stdio.h>
void main()
{
float telugu,hindi,english,maths,science,total,percentage;
printf("Enter marks obtained by the student in each subject for 100 marks in each.\n");
printf("\n");
printf("Enter marks obtained in Telugu: ");
scanf("%f",&telugu);
printf("Enter marks obtained in Hindi: ");
scanf("%f",&hindi);
printf("Enter marks obtained in English: ");
scanf("%f",&english);
printf("Enter marks obtained in Mathematics: ");
scanf("%f",&maths);
printf("Enter marks obtained in Science:");
scanf("%f",&science);
printf("\n");
total=telugu+hindi+english+maths+science;
printf("Total marks obtained by the student is %f",total);
printf("\n");
percentage=total/5;
printf("Percentage  is: %f %",percentage);
}

