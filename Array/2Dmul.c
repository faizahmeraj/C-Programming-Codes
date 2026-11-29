#include<stdio.h>
int main(){
int i,j,r1,c1,k,r2,c2;
printf("input for matrix 1:\n");
printf("enter the row:");
scanf("%d",&r1);

printf("enter the column:");
scanf("%d",&c1);

int a[r1][c1];

printf("the matrix is:");
for(i=0;i<r1;i++){
   for(j=0;j<c1;j++){
    scanf("%d",&a[i][j]);
   }
}

printf("\ninput for matrix 2:\n");

printf("enter the row:");
scanf("%d",&r2);

printf("enter the column:");
scanf("%d",&c2);

int b[r2][c2];
printf("the 2nd matrix is:");
for(i=0;i<r2;i++){
   for(j=0;j<c2;j++){
    scanf("%d",&b[i][j]);
   }
}
 if(c1!=r2){
    printf("error");
 }

else{

    int res[r1][c2];
for(i=0;i<r1;i++){
   for(j=0;j<c2;j++){
    res[i][j]=0;
   }
}
for(i=0;i<r1;i++){
   for(j=0;j<c2;j++){
        for(k=0;k<c1;k++){
    res[i][j]+=a[i][k]*b[k][j];
   }
}
}
printf("the result is:\n");
for(i=0;i<r1;i++){
   for(j=0;j<c2;j++){
    printf("%d ",res[i][j]);
   }
   printf("\n");
}


}
}













