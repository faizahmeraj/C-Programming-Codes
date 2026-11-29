#include<stdio.h>
int main(){
int i,j,r,c,flag;
printf("enter the row,column:");
scanf("%d %d",&r,&c);

int arr[r][c];
printf("the array is:");

for(i=0;i<r;i++){
    for(j=0;j<c;j++){

            scanf("%d",&arr[i][j]);
        }
    }


for(i=0;i<r;i++){
        flag=1;
    for(j=0;j<c/2;j++){
     if(arr[i][j]!=arr[i][c-1-j]){
     flag=0;
     break;
     }

        }

        if (flag==1)
        printf("row %d is pol\n",i+1);
    else
        printf("row %d is non pol\n",i+1);
    }

}

//note: break inside the loop hobe ar last ar if 1st for loop ar jonno hobe



