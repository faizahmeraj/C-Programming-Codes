#include<stdio.h>
int main(){
int i,temp,j,n,len=0;
char s[100];
printf("enter the string:");
gets(s);

printf("enter the num of rotation:");
scanf("%d",&n);

for(i=0;s[i]!='\0';i++){
    len++;
}


for(j=0;j<n;j++){
    temp=s[0];
    for(i=0;i<len-1;i++){
        s[i]=s[i+1];
    }
    s[len-1]=temp;
}


printf("the new string is:%s",s);





}
