#include<stdio.h>
int main(){
int n,i=1;
scanf("%d",&n);
do{
     if(i<(n-1))
      printf("%d,",i);
else
        printf("%d ",i);
i+=2;


}
while(i<=n);
}
