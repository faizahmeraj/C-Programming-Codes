#include<stdio.h>
int main(){
int n,i=1,sum=0,s;
scanf("%d",&n);
do{
    s=i*i*i;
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
