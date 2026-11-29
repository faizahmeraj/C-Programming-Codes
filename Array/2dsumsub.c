#include<stdio.h>
int main(){
int i,j,r,c;
printf("input for matrix 1:\n");
printf("enter the row:");
scanf("%d",&r);

printf("enter the column:");
scanf("%d",&c);

int arr[r][c],arr1[r][c];

printf("the matrix is:");
for(i=0;i<r;i++){
   for(j=0;j<c;j++){
    scanf("%d",&arr[i][j]);
   }
}

printf("\ninput for matrix 2:\n");

printf("enter the row:");
scanf("%d",&r);

printf("enter the column:");
scanf("%d",&c);


printf("the 2nd matrix is:");
for(i=0;i<r;i++){
   for(j=0;j<c;j++){
    scanf("%d",&arr1[i][j]);
   }
}

printf("the sum is:\n");
for(i=0;i<r;i++){
   for(j=0;j<c;j++){
    printf("%d ",arr[i][j]+arr1[i][j]);
   }
      printf("\n");
}



printf("the sub is:\n");
for(i=0;i<r;i++){
   for(j=0;j<c;j++){
    printf("%d ",arr[i][j]-arr1[i][j]);
   }
      printf("\n");

}


}


//note:int arr[r][c],arr1[r][c]    printf("%d ",sub[i][j]); abhabe likhbo %d\n dibo na last ar printf a space dibo




