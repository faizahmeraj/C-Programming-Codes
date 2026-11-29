#include<stdio.h>
#include<string.h>
int main(){
    int i,len=0;
char s[100];
char *start,*end,temp;

printf("enter a string:");
gets(s);

for(i=0;s[i]!='\0';i++){
    len++;


}

start=s;
end=s+len-1;
//end=s+strlen(s)-1;

while(start<end){
    temp=*start;
    *start=*end;
    *end=temp;

    start++;
    end--;

}
printf("reverse string:%s",s);




}
