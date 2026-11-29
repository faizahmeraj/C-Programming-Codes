#include<stdio.h>
#include<string.h>
int main(){
char st[100],st1[100];
printf("enter the string:");
gets(st);

strcpy(st1,st);

printf("the original string is:%s\n",st);
printf("the final string is:%s\n",st1);


}
