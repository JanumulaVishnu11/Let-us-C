
/*

Write a function to compute the distance between two points 
and use it to develop another function that will compute the 
area of the triangle whose vertices are A(x1, y1), B(x2, y2), 
and C(x3, y3). Use these functions to develop a function 
which returns a value 1 if the point (x, y) lines inside the 
triangle ABC, otherwise a value 0. 

*/


#include<stdio.h>
#include<math.h>
int In_Out(float,float,float,float,float,float,float,float,float);
float Area(float,float,float);
float distance(float,float,float,float);
int main()
{
float x1,x2,x3,y1,y2,y3,a,b,c,area,x4,y4;
int i,j,k;
printf("Enter X and Y co-ordinates of the first point :");
scanf("%f%f",&x1,&y1);
printf("Enter X and Y co-ordinates of the second point :");
scanf("%f%f",&x2,&y2);
printf("Enter X and Y co-ordinates of the third point :");
scanf("%f%f",&x3,&y3);
a=distance(x1,y1,x2,y2);
b=distance(x2,y2,x3,y3);
c=distance(x3,y3,x1,y1);
printf("The length of three sides of the triangle are \n\n a = %f ,b = %f,c = %f\n\n",a,b,c);
printf("would you like to calculate the area of these triangle ,if yes then enter 1 otherwise enter 0\n");
scanf("%d",&i);
if(i==1)
{
area = Area(a,b,c);
}
printf("Area of the triangle is %f\n ",area);

printf("Would to like to check any specific point lies inside or outside the triangle if yes then enter 1 otherwise enter 0\n\n");
scanf("%d",&j);
if(j==1)
{
printf("Enter x and y co-ordinates of the point respectively:");
scanf("%f%f",&x4,&y4);
k=In_Out(x4,y4,x1,y1,x2,y2,x3,y3,area);
if(k==1)
{
printf(" (%f,%f) lies inside the triangle\n",x4,y4);
}
else
{
printf(" (%f,%f) lies outside the triangle\n",x4,y4);
}
}
}



float distance(float p,float q,float r,float s)
{
float dis;
dis=pow((pow((r-p),2)) + (pow((s-q),2)),0.5);
return dis;
}



float Area(float g,float u,float n)
{
float s=(g+u+n)/2;
float ar=pow(s*(s-g)*(s-u)*(s-n),0.5);
return ar;
}


int In_Out(float x4,float y4,float x1,float y1,float x2,float y2,float x3,float y3,float area)
{
float a1,b1,c1,a2,b2,c2,a3,b3,c3;
a1=distance(x1,y1,x4,y4);
a2=distance(x2,y2,x4,y4);
a3=distance(x3,y3,x4,y4);
b1=distance(x1,y1,x2,y2);
b2=distance(x2,y2,x3,y3);
b3=distance(x3,y3,x1,y1);
c1=Area(a1,a2,b1);
c2=Area(a2,a3,b2);
c3=Area(a3,a1,b3);
if((c1+c2+c3)==area)
{
return 1;
}
else
{
return 0;
}
}









