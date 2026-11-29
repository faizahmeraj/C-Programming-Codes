#include<stdio.h>
int fun(int n){
if(n==0) return 0;
if(n==1) return 1;

return fun(n-1)+fun(n-2);
}
int main(){

int a;
scanf("%d",&a);
printf("%d",fun(a));
}
