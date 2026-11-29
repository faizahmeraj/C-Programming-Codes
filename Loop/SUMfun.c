#include<stdio.h>
int sumofdigit(int n){
int sum=0;
while(n!=0){
 sum+=n%10;
 n=n/10;

}
return sum;
}
int main(){
int a;
scanf("%d",&a);
printf("sum of the number=%d",sumofdigit(a));


}


