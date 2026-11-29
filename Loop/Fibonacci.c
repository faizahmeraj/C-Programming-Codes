#include<stdio.h>
int main(){
int i,n;
scanf("%d",&n);
    int a=0;
int b=1;
printf("%d,%d,",a,b);
for(i=2;i<=(n-2);i++){
int x=a+b;

if(i>=(n-2))

printf("%d",x);
else
   printf("%d,",x);

a=b;
b=x;


}
}
//note:i=2 theke start hobe for ar por must bracket dibo

