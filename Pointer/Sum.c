#include<stdio.h>
int add(int *p,int *q){
    int sum=*p+*q;
return sum;
}
int main(){
int p,q;
scanf("%d %d",&p,&q);
int sum=add(&p,&q);
printf("the sum is:%d",sum);

}
