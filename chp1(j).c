/*

In a town, the percentage of men is 52. The percentage of 
total literacy is 48. If total percentage of literate men is 35 of 
the total population, write a program to find the total number of 
illiterate men and women if the population of the town is 
80,000. 

*/


#include<stdio.h>
int main()
{
int tp=80000,pm=52,ptl=48,plm=35,nlm,plw,nlw,tnimw,nim,niw;
//tp means total population
//pm means percentage of men
//ptl means percentage of total literate
//plm means percentage if literate men
//nlm means number of literate men
//plw means percentage of literate women
//nlw means number literate women 
//tnimw means total number of illetrate men and women
nlm=0.35*tp;
nim=tp-nlm;
plw=ptl-plm;
nlw=(plw/100)*tp;
niw=tp-nlw;
tnimw=tp-nlm-nlw;
printf("Number of illetrate men = %d\n",nim);
printf("Number of illetrate women = %d",niw);
printf("Total number of illiterate men and women is %d",tnimw);
} 




