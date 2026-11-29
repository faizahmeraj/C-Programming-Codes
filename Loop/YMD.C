#include<stdio.h>
int main(){
int day;
scanf("%d",&day);
int year=day/365;
day=day%365;
int month=day/30;
int remday=day%30;
printf("year=%d\n",year);
printf("month=%d\n",month);
printf("day=%d\n",remday);



}
