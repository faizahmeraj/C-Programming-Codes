#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
int digit=0;
while(n!=0){
    n=n/10;
    digit++;
}
printf("the number is=%d",digit);



}
