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

for(i=0;i<n;i++){
    sum+=*(p+i);
}

printf("the sum is:%d",sum);
}

//note: (p+i) hobe ami ber ber (p+1) liksi


