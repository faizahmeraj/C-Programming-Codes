#include<stdio.h>
int main(){
int n,i,value;
printf("enter the number the element:");
scanf("%d",&n);

int arr[100];
printf("enter the element:\n");
for(i=0;i<n;i++)
scanf("%d",&arr[i]);

printf("enter the new value:");
scanf("%d",&value);
arr[n]=value;
n++;

printf("array after insertion:\n");
for(i=0;i<n;i++)
    printf("%d ",arr[i]);


}
