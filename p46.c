#include<stdio.h>
int main()
{
int a[100],n,i,key,flag=0;
printf("enter the number of elements\n");
scanf("%d",&n);
printf("enter %d elements",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the elements to be searched");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(key==a[i])
{
flag=1;break;
}
}
if(flag==1)
printf("elment found at at position %d\n",i+1);
else
printf("element not found");
return 0;
}
