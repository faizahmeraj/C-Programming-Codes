#include<stdio.h>
#include<string.h>
int main(){
char st[100],*s,*e;
int pol=1;

printf("string:");
gets(st);

s=st;
e=st+strlen(st)-1;
while(s<e){
    if(*s!=*e)
    pol=0;
    break;

}
s++;
e--;
if(pol==1)
    printf("pol");
else
    printf("not pol");

}
