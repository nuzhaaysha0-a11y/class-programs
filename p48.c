#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
char str1[20],str2[20];
int len1,len2,i;
printf("enter the string\n");
scanf("%s",str1);
printf?"enter the string\n");
scanf("%s",str2);
len1=strlen(str1);
len2=strlen(str2);
if(len1!=len2)
{
printf("string are different");
}
else
{
for(i=0;str1[i]!='\0',i++)
{
if(str1[i]!=str2[i])
{
printf("strings are different");
exit 0:
}
}
printf("strings are same");
}
return 0;
}
