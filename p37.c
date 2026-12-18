#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void main()
{
char str1[20],str2[20];
printf("enter the string1");
scanf("%s",str1);
printf("enter the string2");
scanf("%s",str2);
strcat(str1,str2);
printf("the concated string is=%s",str1);
}
