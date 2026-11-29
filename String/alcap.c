#include<stdio.h>
int main(){

char a[20];
printf("enter the string:");
gets(a);

if(a[0]>='a' && a[0]<='z'){
    a[0]=a[0]-32;
}

for(int i=0;a[i]!='\0';i++){


    if(a[i+1]>='a' && a[i+1]<='z')
        a[i+1]=a[i+1]-32;

        }

printf("after converting:");
puts(a);

}

//note (>=)  (<=) dibo

