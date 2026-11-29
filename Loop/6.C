#include<stdio.h>
int main(){
int n,i,sum=0;
scanf("%d",&n);
for(i=1;i<=n;i++){
     int a=i;
     int b=2*i;
     int c=3*i;
     int s=a*b*c;
     sum+=s;
     if(i==1)
        printf("%d",i);

     else
            printf("+%d*%d*%d",a,b,c);

}
     printf("=%d",sum);

}
