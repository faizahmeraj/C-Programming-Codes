#include<stdio.h>
int main(){
int i,j,r,c;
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


printf("the right element is:");
for(i=0;i<r;i++){
   for(j=0;j<c;j++){
       if(i==j)
    printf("%d ",arr[i][j]);
   }
}






}
