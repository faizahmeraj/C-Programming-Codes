#include<stdio.h>
int digit(int *a){
int temp=*a;
int rev=0,count=0;

if(temp==0)
    return 1;
while(temp!=0){
    rev=rev*10+temp%10;
    temp/=10;
    count++;

}
*a=rev;
return count;
}
int main(){
int n;
scanf("%d",&n);

printf("the count is:%d\n",digit(&n));

printf("the reverse value is:%d",n);


}

//note:temp==0 hobe ami temp==1 disi last ar printf("the count is:%d\n",digit(&n)); ata age dibo or age fun call korte hobe nahole reverse hoy na

