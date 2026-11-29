#include<stdio.h>
int main(){
char s[100],s1[100];
printf("enter 1s:");
gets(s);

int i,len=0,temp,flag;
for(i=0;s[i]!='\0';i++){
    len++;
}

printf("reverse the string:");

for(i=0;i<len/2;i++){
    temp=s[i];
    s[i]=s[len-i-1];
    s[len-i-1]=temp;

}
puts(s);

for(i=0;i<len/2;i++){

   if(s[i]!=s[len-i-1]) {
    flag=0;
    break;
   }

}

if(flag==0) printf("not polindrome");
else printf("polindrome");




}
