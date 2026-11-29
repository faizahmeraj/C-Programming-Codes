#include<stdio.h>
int main(){
int i=2,n;
scanf("%d",&n);
    int a=0;
int b=1;
printf("%d,%d,",a,b);
while(i<=(n-2)){
int x=a+b;

if(i>=(n-2))

printf("%d",x);
else
   printf("%d,",x);

a=b;
b=x;

i++;
}
}
//note:i=2 theke start hobe

