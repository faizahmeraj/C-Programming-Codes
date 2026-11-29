#include<stdio.h>
int main(){
int i,j,k,r,c,z,odcount=0,evcount=0;
printf("enter the layer,row,column:");
scanf("%d %d %d",&z,&r,&c);

int arr[z][r][c];
printf("the array is:");

for(i=0;i<z;i++){
    for(j=0;j<r;j++){
        for(k=0;k<c;k++){

            scanf("%d",&arr[i][j][k]);
             if(arr[i][j][k]%2==0)
               evcount++;
               else
                odcount++;
            }


    }

    }
    printf("the even num is:%d\n",evcount);
                        printf("the odd num is:%d\n",odcount);
}
