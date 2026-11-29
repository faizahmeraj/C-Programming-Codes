#include<stdio.h>
int main(){
char a,s[100];
int found=0;
printf("enter a string:");
gets(s);

printf("enter the word:");
scanf("%c",&a);

for(int i=0;s[i]!='\0';i++){
   if(a==s[i]){
   found=1;
   break;
}

}
if(found==1)
printf("%c is found",a);
else
  printf("%c is not found",a);

}
//note:if(a!=s[i]) This sets found = 1 the first time the character does NOT match.

//So it will almost always say the character is not found.tai if(a==s[i]) dibo

