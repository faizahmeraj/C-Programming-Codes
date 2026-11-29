#include<stdio.h>
int digit(int n){
int count=0;
int sum=0;
while(n!=0){
    printf("%d",n%10);
    sum+=n%10;
    n=n/10;
    count++;
}
printf("\nsum=%d\n",sum);
return count;
}
int main(){
    int a;
printf("enter number:");
scanf("%d",&a);
printf("count:%d",digit(a));

}
