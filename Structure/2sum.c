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
printf("total marks:%f\n",sum);

struct st s2;
float sum1=0;
printf("enter roll:");
scanf("%d",&s2.roll);
printf("enter name:");
scanf("%s",&s2.name);
printf("enter marks:");

for(int i=0;i<5;i++){
    scanf("%f",&s2.marks[i]);
}

for(int i=0;i<5;i++){
    sum1+=s2.marks[i];

}
printf("total marks:%f\n",sum1);
if(sum>sum1){
    printf("roll:%d",s1.roll);
    printf("name:%s",s1.name);

}
else

{
    printf("roll:%d\n",s2.roll);
    printf("name:%s",s2.name);

}


}


