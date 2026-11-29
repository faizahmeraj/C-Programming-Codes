#include<stdio.h>
int main(){
int i,n,sum=0;
printf("enter the size of array:");
scanf("%d",&n);

int arr[n];
int *p=arr;
printf("the elements are:");
for(i=0;i<n;i++){
    scanf("%d",(p+i));

}

printf("the elements:");
for(i=0;i<n;i++){
    printf("%d ",p[i]);

}

}