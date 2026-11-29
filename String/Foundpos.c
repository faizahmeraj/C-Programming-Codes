#include<stdio.h>
int main(){
char a,s[100];
int found=0,i;
printf("enter a string:");
gets(s);

printf("enter the word:");
scanf("%c",&a);

printf("%c is found in pos:",a);
for(i=0;s[i]!='\0';i++){
   if(a==s[i]){
        printf("%d ",i+1);
   found=1;

}

}
if(found==0)
printf("none");


}

