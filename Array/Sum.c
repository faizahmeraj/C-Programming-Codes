#include<stdio.h>
int main(){
int n,i,sum=0;
printf("enter the number of element:\n");
scanf("%d",&n);

int arr[n];
printf("enter the element:\n");

for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
    sum+=arr[i];

}
printf("the sum is:%d\n",sum);
}
