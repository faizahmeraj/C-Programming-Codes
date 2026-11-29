#include<stdio.h>
int main(){
char a[20];

printf("enter the string:");
gets(a);

int i,space=0;
for(i=0;a[i]!='\0';i++){
    printf("%c",a[i]);
    if(a[i]==' ')
        space++;
}
printf("\nthe number of space is:%d",space);

}
