#include<stdio.h>
int main(){
int n,i,sum=0,s;
scanf("%d",&n);
for(i=1;i<=n;i++){
    s=i*i*i;
    sum=sum+s;
    if(i==n)
    printf("%d",s);
    else
          printf("%d+",s);


}
printf("=%d",sum);


}
