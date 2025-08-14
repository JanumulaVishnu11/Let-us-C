/*

Write a program for a matchstick game being played between 
the computer and a user. Your program should ensure that the 
computer always wins. Rules for the game are as follows: 
− There are 21 matchsticks. 
− The computer asks the player to pick 1, 2, 3, or 4 
matchsticks. 
− After the person picks, the computer does its 
picking. 
− Whoever is forced to pick up the last matchstick 
loses the game.

*/





#include<stdio.h>
int main()
{
int p[100],i=0,j,count=0;
printf("Rules :\n\n");
printf("1)There are 21 matchsticks.\n");
printf("2)The computer asks the player to pick 1,2,3,or 4 matchsticks.\n");
printf("3)After the person picks ,the computer does it's picking.\n");
printf("4)Whoever is forced to pickup the last matchstick loses the game.\n\n");

while(count!=21)
{
printf("Now %d matchsticks are available ,pick 1 or 2 or 3 or 4.\n",21-count);
printf("Enter number of matchsticks you want to pick :");
scanf("%d",&p[i]);
count=count+p[i];
i++;
while(count<21)
{
if(21-count==5)
{
printf("I pick 4 matchsticks\n\n");
count=count+4;
break;
}
else if(21-count==4)
{
printf("I pick 3 matchsticks\n\n");
count=count+3;
break;
}
else if(21-count==3)
{
printf("I pick 2 matchsticks\n\n");
count=count+2;
break;
}
else if(21-count==2)
{
printf("I pick 1 matchstick\n\n");
count=count+1;
break;
}
else
{
printf("I pick 2 match sticks\n\n");
count=count+2;
break;
}
}
}
printf("Game Over\n");
}
