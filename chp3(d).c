/*Write a program to print all the ASCII
values and their equivalent characters wusing a while loop.
The ASCII values vary from 0 to 255*/


#include<stdio.h>
int main()
{
int i=0;
while(i>=0&&i<=255)
{
printf("%c ASCII value is %d\n",i,i);
i++;
}
}