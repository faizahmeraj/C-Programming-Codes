#include<stdio.h>
int main(){
char s[100],s1[100];
char *p=s;
char *p1=s1;

printf("enter the string:");
gets(s);

while(*p1!='0'){
    *p1=*p;
    p++;
    p1++;
}
*p1='0';
printf("copped string:%s",s1);
}
