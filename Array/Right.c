#include<stdio.h>
int main(){
int n,i,temp;
printf("enter a number of element:");
scanf("%d",&n);

int arr[100];
printf("enter the element:");
for(i=0;i<n;i++)
scanf("%d",&arr[i]);

temp=arr[n-1];

for(i=n-1;i>0;i--){
    arr[i]=arr[i-1];
}
arr[0]=temp;
printf("after right rotation:");
for(i=0;i<n;i++)
printf("%d ",arr[i]);

}
