#include<stdio.h>
struct st{
int roll;
int marks;

};
struct te{
int id;
char name[30];
struct st stlist[5];

};
int main(){
struct te t[2];
int i,j;

for(i=0;i<2;i++){
    printf("te %d name:",i+1);
    scanf("%s",t[i].name);
    printf("te %d id",i+1);
    scanf("%d",&t[i].id);
    printf("enter the teacher's %d info:",i+1);
    for(j=0;j<5;j++){
        scanf("%d %d",&t[i].stlist[j].roll,&t[i].stlist[j].marks);
    }


}
for(i=0;i<2;i++){
            printf("\nte id:%d\n",t[i].id);

    printf("te name:%s\n",t[i].name);
    printf("the student of teacher %s are:\n",t[i].name);
    for(j=0;j<5;j++){
        printf("(%d,%d)",t[i].stlist[j].roll,t[i].stlist[j].marks);
    }




}


}
