#include<stdio.h>
int main(){
int n,i,search,found=0;
printf("enter the number of element:");
scanf("%d",&n);

int arr[n];
printf("enter %d element:\n",n);
for(i=0;i<n;i++)
scanf("%d",&arr[i]);

printf("enter the value to search:");
scanf("%d",&search);

for(i=0;i<n;i++){
if(arr[i]==search){
    printf("value %d is the index of %d",i+1,i);
    found=1;
    break;

}

}
if(!found)
    printf("the value %d is not found",search);




}
