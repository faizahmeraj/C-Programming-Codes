#include<stdio.h>
#include<string.h>

struct date{
int month,day;
};
struct book{
char bookname[30];
struct date issue,rent;

};
struct student{
int id;
char name[30];
struct book book1,book2;

};
int datedif(struct date d1,struct date d2){
int dayd1=d1.month*30+d1.day;
int dayd2=d2.month*30+d2.day;
return dayd2-dayd1;

}

int main(){
struct student s;
printf("enter the id:");
scanf("%d",&s.id);
printf("enter the name:");
scanf("%s",s.name);

printf("enter the book1 name:");
scanf("%s",s.book1.bookname);
printf("enter the issue date:");
scanf("%d %d",&s.book1.issue.day,&s.book1.issue.month);
printf("enter return date");
scanf("%d %d",&s.book1.rent.day,&s.book1.rent.month);

printf("enter the book2 name:");
scanf("%s",s.book2.bookname);
printf("enter the issue date:");
scanf("%d %d",&s.book2.issue.day,&s.book2.issue.month);
printf("enter return date");
scanf("%d %d",&s.book2.rent.day,&s.book2.rent.month);


int dif1=datedif(s.book1.issue,s.book1.rent);
int dif2=datedif(s.book2.issue,s.book2.rent);

int fine=0;
if (dif1 > 5) fine += (dif1 - 5) * 50;
    if (dif2 > 5) fine += (dif2 - 5) * 50;

    printf("\nTotal fine of student %s (ID:%d) = Tk %d\n", s.name, s.id, fine);
}


/*Book1: issue 5 10 (day 5, month 10), return 15 11 (day 15, month 11)

Book2: issue 10 9, return 20 9

Calculate:

Book1: days_issue = 10*30 + 5 = 305, days_return = 11*30 + 15 = 345, dif1 = 345 - 305 = 40. Late days = 40 - 5 = 35. Fine1 = 35 * 50 = 1750.

Book2: days_issue = 9*30 + 10 = 280, days_return = 9*30 + 20 = 290, dif2 = 10. Late days = 10 - 5 = 5. Fine2 = 5 * 50 = 250.

Total fine = 1750 + 250 = 2000 → program prints Tk 2000.













