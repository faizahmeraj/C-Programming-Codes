#include<stdio.h>
int main(){
int i,n;
printf("enter the size of array:");
scanf("%d",&n);

int arr[n];
int *start=arr;
int *end=arr+n-1;

printf("enter the array:");
for(i=0;i<n;i++){
    scanf("%d",start+i);

}
while(start<end){
    int temp=*start;
    *start=*end;
    *end=temp;

    start++;
    end--;
}

printf("reverse array is:");
for(i=0;i<n;i++){
    printf("%d ",arr[i]);
}

}
//note:ami temp a *temp disi only *temp hobe ar last ar arr[i] hobe ami arr[n] disi
