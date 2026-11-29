#include<stdio.h>
int main(){

int n=5;
int *p;
p=&n;
printf("%d\n %d\n %d\n %d\n",&n,p,*p,&p);

}
