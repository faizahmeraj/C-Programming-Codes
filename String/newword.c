#include<stdio.h>
#include<string.h>
int main(){
char st[100],c;
int i,len=0;
printf("enter the string:");
gets(st);

printf("enter the character:");
scanf("%c",&c);

for(i=0;st[i]!='\0';i++){
    len++;
}

st[len]=c;
st[len+1]='\0';

printf("new string is:%s",st);

}
