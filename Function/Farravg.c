#include<stdio.h>
int avgn(int *arr,int size){
int sum=0,i;
for(i=0;i<size;i++){
    sum+=*(arr+i);

}
return (float)sum/size;
}

int main(){
int n,i;
scanf("%d",&n);

int arr[n];
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
float avg=avgn(arr,n);
printf("avg is:%.2f",avg);

}
//note:int *arr[] disi int *arr hobe last ar for loop a for(i=0;i<n;i++) i<n hobe ami i<size disi
