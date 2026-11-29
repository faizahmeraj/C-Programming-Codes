#include<stdio.h>
int prime(int n){
    if(n<=1)
        return 0;
for(int i=2;i<=n/2;i++){
if (n%i==0){
    return 0;
}
}
return 1;
}
int main(){
int a;
scanf("%d",&a);
if(prime(a)==1)
    printf("%d is prime",a);
else
    printf("%d is not prime",a);

}
//note:i=2 use korte hobe
