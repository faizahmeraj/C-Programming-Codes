#include<stdio.h>
int main(){
int n,i;
scanf("%d",&n);
i=n;
do{

      if(i==1 || i==2)
        printf("%d",i);
        else
               printf("%d,",i);

  i-=2;


}
while(i>=1);
}
