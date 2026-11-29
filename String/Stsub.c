#include<stdio.h>
#include<string.h>
int main(){
char str[100],str1[100];
printf("enter the 1st string:");
gets(str);

printf("enter the 2nd string:");
gets(str1);

str[strcspn(str,"\n")]='\0';
str1[strcspn(str1,"\n")]='\0';

if(strstr(str,str1)!='\0')
    printf("%s is a substring of %s",str1,str);
    else
        printf("%s is a not substring of %s",str1,str);



}
