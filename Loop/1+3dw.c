#include<stdio.h>
int main(){
int i,n,sum=0;
scanf("%d",&n);
i=0;

do{
int s=2*i+1;
    sum=sum+s;
    if(i==n)
        printf("%d",s);
    else
        printf("%d+",s);
   i++;

}
while(i<=n);

        printf("=%d",sum);

}

//note:last ar printf ar age while dibo
