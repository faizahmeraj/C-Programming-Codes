#include<stdio.h>
int main(){
int i=1,n,sum=0;
scanf("%d",&n);
do{
    int a=i;
    int b=2*i;
    int c=3*i;
    int s=a*b*c;
    sum=sum+s;
    if(i==1)
        printf("%d+",i);
    else if(i==n)
    printf("%d*%d*%d",a,b,c);
    else
           printf("%d*%d*%d+",a,b,c);
i++;
}
while (i<=n);
 printf("=%d",sum);

}
