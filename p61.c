#include<stdio.h>
void swap_val(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("bed number after swapping using call by value\n");
printf("bed1=%d\n,bed2=%d\n",x,y);
}
void swap_ref(int*x,int*y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("enter the bed number of two patients\n");
scanf("%d%d",&x,&y);
printf("original patient bed assignment\n");
printf("bed1=%d\n,bed2=%d\n",x,y);
printf("\ndemonstrating call by value\n");
swap_val(x,y);
printf("demonstrating call by redference\n");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
