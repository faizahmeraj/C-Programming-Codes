#include<stdio.h>
#include<string.h>
void reverse(char *s){
char *st=s;
char *end=s+strlen(s)-1;
char temp;
while(s<end){
    temp=*st;
    *st=*end;
    *end=temp;

    st++;
    end--;
}
}
int main(){
char s[100];
gets(s);
printf("before reverse %s",s);
reverse(s);
printf("\nafter reverse %s",s);


}


