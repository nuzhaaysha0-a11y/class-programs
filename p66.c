#include<stdlib.h>
#include<math.h>
#include<stdio.h>
void main()
{
float a,b,c,desc,root1,root2,real,img;
printf("enter the coefficient:");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("invalid quadratic expression");
exit(0);
}
desc=b*b-4*a*c;
if(desc>0)
{
printf("real and distinct roots:");
root1=((-b)+sqrt(desc))/(2*a);
root2=((-b)-sqrt(desc))/(2*a);;
printf("root1 is %.2f\n",root1);
printf("root2 is %.2f\n",root2);
}
else if(desc=0)
{
printf("real and equal root:");
root1=(-b)/(2*a);
printf("root is %.2f\n",root1);
}
else
{
printf("complex and imaginary roots");
real=((-b)+sqrt(fabs(desc)))/(2*a);
img=((-b)-sqrt(fabs(desc)))/(2*a);
printf("root1 is %.2f+i%.2f",real,img);
printf("root2 is %.2f-i%.2f",real,img);
}
}
