#include<stdio.h>
int main(){
int i,n,sum=0;
scanf("%d",&n);
i=0;

while(i<=n){
int s=2*i+1;
    sum=sum+s;
    if(i==n)
        printf("%d",s);
    else
        printf("%d+",s);
   i++;

}
        printf("=%d",sum);
}

//note:i++; inside the while loop hobe pore  printf("=%d",sum); hobe
