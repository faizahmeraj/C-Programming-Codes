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

for(j=0;j<c;j++){
    flag=1;
    for(i=0;i<r/2;i++){
        if (arr[i][j]!=arr[r-1-i][j]){
                flag=0;
            break;
        }
    }
     if (flag==1)
        printf("col %d is pol\n",j+1);
    else
        printf("col %d is non pol\n",j+1);


}




    }







