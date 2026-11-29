#include<stdio.h>
int main(){
int i,j,k,r,c,z,sum=0,count=0;
printf("enter the layer,row,column:");
scanf("%d %d %d",&z,&r,&c);

int arr[z][r][c];
printf("the array is:");

for(i=0;i<z;i++){
    for(j=0;j<r;j++){
        for(k=0;k<c;k++){

            scanf("%d",&arr[i][j][k]);
            sum+=arr[i][j][k];
            count++;
        }
    }
}


printf("the avg is :%f",(float)sum/count);


}
