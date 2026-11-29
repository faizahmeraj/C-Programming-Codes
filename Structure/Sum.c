#include<stdio.h>
struct st{
    int i;
int roll;
char name[30];
float marks[5];

};
int main(){
struct st s[3];

int i,j;
for(i=0;i<3;i++){
printf("enter roll:");
scanf("%d",&s[i].roll);
printf("enter name:");
scanf("%s",s[i].name);
printf("enter marks:");

for(j=0;j<5;j++){
    scanf("%f",&s[i].marks[j]);
}
}
float sum[3]={0};
for(int i=0;i<3;i++){
    for (int j=0;j<5;j++){
        sum[i]=sum[i]+s[i].marks[j];
    }

printf("\ntotal marks of st %d is %f",i+1,sum[i]);

}
}




