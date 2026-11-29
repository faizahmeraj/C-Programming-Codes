#include<stdio.h>
struct st{
int roll;
char name[30];
float marks[5];

};
int main(){
struct st s1;
float sum=0;
printf("enter roll:");
scanf("%d",&s1.roll);
printf("enter name:");
scanf("%s",&s1.name);
printf("enter marks:");

for(int i=0;i<5;i++){
    scanf("%f",&s1.marks[i]);
}
for(int i=0;i<5;i++){
    sum+=s1.marks[i];

}

printf("avg is:%f",sum/5);

}

