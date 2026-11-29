#include<stdio.h>
int num(int n){
if (n==0) return 0;
return (n+num(n-1));
}
int main(){
int n;
scanf("%d",&n);
printf("%d",num(n));

}
