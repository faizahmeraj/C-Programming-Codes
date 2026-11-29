#include<stdio.h>
int main(){
int n,i,min,max;
printf("enter a number of element:");
scanf("%d",&n);

int arr[100];
printf("enter the element:");
for(i=0;i<n;i++)
scanf("%d",&arr[i]);

min=max=arr[0];
for(i=0;i<n;i++){
    if(arr[i]>max){
        max=arr[i];
    }
    if(arr[i]<max){
        min=arr[i];
    }


}
printf("the max value is =%d\n",max);
printf("the min value is =%d\n",min);




}
