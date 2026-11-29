#include<stdio.h>
void num(int n){
    if(n==0) return ;
printf("%d ",n%10);
num(n/10);
}

int main(){
int n;
scanf("%d",&n);
num(n);
}
//note: void use korbo
