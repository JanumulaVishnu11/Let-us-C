/*

write a program to find the range of a set of numbers. Range 
is the difference between the smallest and biggest number in 
the list. 

*/


#include<stdio.h>

int main()
{
    int size,set[100],g,big,small,count=0;
    printf("Enter number of elements in set: ");
    scanf("%d",&size);
    printf("Enter the elements in the set.\n");
    for(g=0;g<size;g++)
    {
    scanf("%d",&set[g]);
    }
    //Finding biggest element in the set
    big=set[0];
    while(count<size)
    {
    for(g=0;g<size;g++)
    {
    if(big>=set[g])
    {
    count++;
    }
    else
    {
    big=set[g];
    count=0;
    break;
    }
    }
    }
    printf("Biggest element in the set is %d\n",big);
    
    //finding smallest element
    count=0;
    small=set[0];
    while(count<size)
    {
    for(g=0;g<size;g++)
    {
    if(small<=set[g])
    {
    count++;
    }
    else
    {
    small=set[g];
    count=0;
    break;
    }
    }
    }
    printf("Small element  in the set is :%d\n",small);
    
    printf("\n\n");
    printf("Range is %d",big-small);
    
    
  }  
    
    
    
    
