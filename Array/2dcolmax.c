#include<stdio.h>
int main(){
int i,j,r,c,max;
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

         for(j=0;j<c;j++){
        max=arr[0][j];
    for(i=0;i<r;i++){

if(arr[i][j]>max){
    max=arr[i][j];
}

}
printf("the max is :%d\n",max);

}
}

