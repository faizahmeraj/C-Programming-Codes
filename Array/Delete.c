#include<stdio.h>
int main(){
int n,i,pos,value;
printf("enter the number of element:");
scanf("%d",&n);

int arr[n];
printf("enter the element:");
for(i=0;i<n;i++)
 scanf("%d",&arr[i]);

 printf("enter the position:");
 scanf("%d",&pos);

 if(pos<1 || pos>n)
    printf("invalid position");

 else{
    for(i=pos-1;i<n-1;i++){
        arr[i]=arr[i+1];

    }
    n--;

    printf("array after deletion:");
    for(i=0;i<n;i++)
 printf("%d ",arr[i]);

 }


}
