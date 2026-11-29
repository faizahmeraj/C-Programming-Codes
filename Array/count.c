#include<stdio.h>
int main(){
int n,i;
printf("enter the number of element:");
scanf("%d",&n);

int arr[n],evcount=0,oddcount=0;

printf("enter the element:");
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}

for(i=0;i<n;i++){
    if(arr[i]%2==0){
        evcount++;

    }
    else
        oddcount++;

}
printf("even is %d & odd is %d",evcount,oddcount);


}

