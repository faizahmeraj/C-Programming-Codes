#include<stdio.h>
int main(){
int n,i,pos,value;
printf("enter the number of the value:");
scanf("%d",&n);

int arr[100];
printf("enter the element:");
for(i=0;i<n;i++)
scanf("%d",&arr[i]);

printf("enter the position:");
scanf("%d",&pos);

printf("enter the value:");
scanf("%d",&value);

if(pos<1 || pos>n+1){
    printf("invalid position");
}
    else{
       for(i=n;i>=pos;i--){
            arr[i]=arr[i-1];

       }
       arr[pos-1]=value;
       n++;

       printf("after insertion:");
       for(i=0;i<n;i++)
printf("%d ",arr[i]);



    }

}
