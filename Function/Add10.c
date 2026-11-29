#include<stdio.h>
int add(int *p){
*p=*p+10;
}
int main(){
int num;
scanf("%d",&num);
printf("before adding:%d",num);
add(&num);
printf("\nafter adding:%d",num);

}
