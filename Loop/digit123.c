#include<stdio.h>
int main(){
int a;
scanf("%d",&a);
int first=a/100;

int last=a%10;
a=a/10;
int middle=a%10;
printf("the first digit is=%d\n",first);
printf("the middle digit is=%d\n",middle);
printf("the last digit is=%d\n",last);


}
