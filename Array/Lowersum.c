
#include<stdio.h>
int main(){
int i,j,r,c,sum=0;
printf("enter the row:");
scanf("%d",&r);

printf("enter the column:");
scanf("%d",&c);

int arr[r][c];

printf("the matrix is:");
for(i=0;i<r;i++){
   for(j=0;j<c;j++){
    scanf("%d",&arr[i][j]);
   }
}


printf("the sum of lower element is:\n");
for(i=0;i<r;i++){
   for(j=0;i>=j && j<c;j++){
       sum+=arr[i][j];
   }
}


    printf("%d ",sum);




}

