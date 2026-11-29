#include<stdio.h>
int main(){
char a[20];
printf("enter the string:");

gets(a);

int i,len=0;
for(i=0;a[i]!='\0';i++){
     len++;
     printf("%c",a[i]);

}


printf(" %d",len);


}
