#include<stdio.h>
int count=0;

int fun(int n){

if(n==0) return 0;
printf("%d ",n%10);
if(n%10+fun(n/10))
    count++;
return count;
}
int main(){
int a;
scanf("%d",&a);
printf("\ncount is %d",fun(a));


}
// note :int count=0; akdom upore dibo nahole vhul hobe



