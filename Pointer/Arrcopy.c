#include<stdio.h>
int main(){
int n,i;
printf("enter size:");
scanf("%d",&n);

int arr[n],arr1[n];
int *p=arr;
int *p1=arr1;

printf("enter %d element",n);
for(i=0;i<n;i++){
    scanf("%d",p+i);
}
for(i=0;i<n;i++){
        *(p1+i)=*(p+i);
}
printf("copped array");
for(i=0;i<n;i++){
      printf("%d ",*(p1+i));
}

}
