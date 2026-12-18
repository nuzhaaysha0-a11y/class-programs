#include<stdio.h>
void main()
{
float height,weight,bmi;
printf("enter the weight in kg:");
scanf("%f",&weight);
printf( "enter the height in meter:");
scanf("%f",&height);
bmi=weight/(height*height);
printf("the bmi is=%f",bmi);
} 

