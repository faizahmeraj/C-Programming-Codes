#include<stdio.h>
#include<math.h>

int main(){
int i,n,r;
scanf("%d",&n);
for(i=2;i<=sqrt(n);i++){
    r=n%i;
    if(r==0){
        printf("non prime");
        break;
    }

}
 if(r!=0)
 printf("prime");

}
//note:i=2 theke start hobe & break use korte hobe
