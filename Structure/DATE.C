#include<stdio.h>
struct date{
int date,month,year;

};

int main(){
struct date d1,d2;
printf("enter day1:");
scanf("%d %d %d",&d1.date,&d1.month,&d1.year);

printf("enter day2:");
scanf("%d %d %d",&d2.date,&d2.month,&d2.year);

if(d1.year<d2.year || (d1.year==d2.year && d1.month<d2.month) || (d1.year==d2.year && d1.month==d2.month && d1.date<d2.date ))
printf("d1 is earlier");
else if(d1.year==d2.year && d1.month==d2.month && d1.date==d2.date )
printf("both are same");
else
    printf("d2 is earlier");

}
