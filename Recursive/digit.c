#include<stdio.h>

int fun(int n){

if(n==0) return 0;
return(n%10+fun(n/10));

}
int main(){
int a;
scanf("%d",&a);
printf("%d",fun(a));


}
//sum