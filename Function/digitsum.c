#include<stdio.h>
int digit(int n){
int sum=0;
while(n!=0){

    sum+=n%10;
    n=n/10;
}
return sum;
}
int main(){
int a;
scanf("%d",&a);
printf("%d",digit(a));

}


