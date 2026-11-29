#include<stdio.h>
int main(){
int i,n;
printf("enter the size of array\n");
scanf("%d",&n);
int arr[n],arr1[n];
printf("enter the element\n");
for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
for(i=0;i<n;i++)
arr1[i]=arr[i];
printf("the element is:\n");
for(i=0;i<n;i++)
    printf("%d\n",arr1[i]);

}
