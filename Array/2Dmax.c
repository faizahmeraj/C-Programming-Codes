#include<stdio.h>
int main(){
int r,c,i,j,max;
printf("enter the student number:");
scanf("%d",&r);
printf("enter the student marks:");
scanf("%d",&c);

int arr[r][c];
printf("enter the marks:");
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
    }
}

printf("the max number is:");
for(i=0;i<r;i++){
        max=arr[0][0];
    for(j=0;j<c;j++){
        if(arr[i][j]>max){
            max=arr[i][j];
        }

    }

}

            printf("%d",max);


}

