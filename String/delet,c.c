#include<stdio.h>
int main(){
int i,pos,len=0;
char s[100];
printf("enter the string:");
gets(s);

printf("enter the pos:");
scanf("%d",&pos);


for(i=0;s[i]!='\0';i++){
    len++;
}
if(pos<1 || pos>len){
    printf("invalid");
}
else{
    for(i=pos-1;i<=len-1;i++){
        s[i]=s[i+1];
    }

}

printf("the new string is:%s",s);
}
