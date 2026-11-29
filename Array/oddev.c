#include<stdio.h>
int main(){
int n,i;
printf("enter the number of element:\n");
scanf("%d",&n);
int arr[n],odd[n],even[n],oddcount=0,evencount=0;
printf("enter %d element:\n",n);
for(i=0;i<n;i++)
scanf("%d",&arr[i]);
for(i=0;i<n;i++)
{
   if(arr[i]%2==0) {
    even[evencount]=arr[i];
    evencount++;

   }
   else{
    odd[oddcount]=arr[i];
    oddcount++;
   }

}
printf("even element:");
for(i=0;i<evencount;i++)
printf("%d\n",even[i]);

printf("odd element:");

for(i=0;i<oddcount;i++)
printf("%d\n",odd[i]);





}


