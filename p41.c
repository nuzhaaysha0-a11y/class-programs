#include<stdio.h>
#include<string.h>
int main()
{
char str1[20],str2[20];
int i=0;
printf("enter the string\n");
scanf("%s",str1);
while(str1[i]!='\0')
{
str2[i]=str1[i];i++;
}
str2[i]!='\0';
printf("the orginal string=%s",str1);
printf("the copied string=%s",str2);
return 0;
}
