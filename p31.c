#include<stdio.h>
void main()
{
int p,t,r,si;
printf("enter the value for principle amount:,time:,rate:\n");
scanf("%d%d%d",&p,&t,&r);
si= (p*t*r)/100;
printf( "simple interest is:%d",si);
}
