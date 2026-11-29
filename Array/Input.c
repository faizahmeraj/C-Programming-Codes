#include<stdio.h>
int main(){
int n,i;
printf("enter array size\n");
scanf("%d",&n);
int array[n];
printf("enter the element\n");
for(i=0;i<n;i++)
    scanf("%d",&array[i]);
    printf("the element is:\n");

for(i=0;i<n;i++)
    printf("%d\n",array[i]);

}
