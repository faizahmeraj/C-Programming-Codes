#include<stdio.h>
int sum(int a){
if(a==0) return 0;
return (sum(a-1)+a);

}
 int main(){
     int a;
     scanf("%d",&a);

    printf("%d",sum(a));

    }
