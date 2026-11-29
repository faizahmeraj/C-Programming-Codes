#include<stdio.h>
int mal(int a,int b){
int temp=a;
while(--b){
temp*=a;
}
return temp;
}
int main(){
int base,po;
scanf("%d %d",&base,&po);
printf("the power is=%d",mal(base,po));

}
