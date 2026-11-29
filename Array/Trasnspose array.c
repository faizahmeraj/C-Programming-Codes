#include<stdio.h>
int main(){
int i,j,r,c;
printf("enter the row:");
scanf("%d",&r);

printf("enter the column:");
scanf("%d",&c);

int arr[r][c],temp[c][r];

printf("the matrix is:");
for(i=0;i<r;i++){
   for(j=0;j<c;j++){
    scanf("%d",&arr[i][j]);
   }
}
for(i=0;i<r;i++){
   for(j=0;j<c;j++){
     temp[j][i]=arr[i][j];

}


}

printf("transpose is:\n");

for(i=0;i<c;i++){
   for(j=0;j<r;j++){
    printf("%d ",temp[i][j]);
   }
   printf("\n");
}



}


