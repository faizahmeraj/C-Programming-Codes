#include<stdio.h>
#include<math.h>

int main(){
int i=2,n,r;
scanf("%d",&n);
do{
    r=n%i;
    if(r==0){
        printf("non prime");
        break;
    }
i++;
}
while(i<=sqrt(n));
 if(r!=0)
 printf("prime");

}



