#include<stdio.h>
        int count=0;

int digit(int n){

while(n){

    n=n/10;
    count++;

}
return count;
}
int main(){
int a;
scanf("%d",&a);
printf("%d",digit(a));

}
//note:int count=0; akdom upore dibo nahole vhul hobe

