#include<stdio.h>
int main(){
int i,temp,n,j,len=0;
char s[100];
printf("enter the string:");
gets(s);

printf("enter the num of rotation:");
scanf("%d",&n);
for(i=0;s[i]!='\0';i++){
    len++;
}
 for(j = 0; j < n; j++) {
        temp = s[len-1];   // store last character
        for(i = len-1; i > 0; i--) {
            s[i] = s[i-1];  // shift right
        }
        s[0] = temp;   // put last char at start
    }

printf("the new string is:%s",s);
}
