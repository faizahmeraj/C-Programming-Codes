#include<stdio.h>
int main(){
int i,n,sum=0;
scanf("%d",&n);
for(i=0;i<=n;i++){
    int s=2*i+1;
    sum=sum+s;
    if(i==n)
        printf("%d",s);
    else
        printf("%d+",s);

}
        printf("=%d",sum);

}
