#include<stdio.h>
int main(){
int n,i;
printf("enter the number:\n");
scanf("%d",&n);

int arr[n];
printf("enter the element:\n");

for(i=0;i<n;i++){
    scanf("%d",&arr[i]);

}

for(i=0;i<n/2;i++)
 {

    int temp=arr[i];
    arr[i]=arr[n-i-1];
    arr[n-i-1]=temp;

 }

      printf("after the reverse:\n");
      for(i=0;i<n;i++)
        printf("%d ",arr[i]);



}
