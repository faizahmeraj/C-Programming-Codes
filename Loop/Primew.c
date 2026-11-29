#include<stdio.h>
#include<math.h>

int main(){
int i=2,n,r;
scanf("%d",&n);
while(i<=sqrt(n)){
    r=n%i;
    if(r==0){
        printf("non prime");
        break;
    }
i++;
}
 if(r!=0)
 printf("prime");

}


