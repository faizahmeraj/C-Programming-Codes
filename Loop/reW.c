#include<stdio.h>
int main(){
int n,i;
scanf("%d",&n);
i=n;
while(i>=1){

      if(i==1 || i==2)
        printf("%d",i);
        else
               printf("%d,",i);

  i-=2;


}


}
//note: ami (int n,i=n;) disilam i=n; scanf ar por hobe
