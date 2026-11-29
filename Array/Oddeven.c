#include<stdio.h>
int main(){
int n,i,evencount=0,oddcount=0;
printf("enter the array size:");
scanf("%d",&n);
int arr[n];
printf("enter the element:");
for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    printf("the element is:");
for(i=0;i<n;i++)
    printf("%d\n",arr[i]);

    printf("odd number\n");
for(i=0;i<n;i++){
    if(arr[i]%2!=0)
    {
        printf("%d\n",arr[i]);
        oddcount++;
    }

    }
        printf("even number\n");

    for(i=0;i<n;i++){
    if(arr[i]%2==0)
    {
        printf("%d\n",arr[i]);
        evencount++;
    }

    }

printf("number of odd is %d\n",oddcount);
printf("number of odd is %d\n",evencount);





}
