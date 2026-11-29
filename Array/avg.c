#include<stdio.h>
int main(){
int r,c,i,j;
float avg,sum;
printf("enter the student number:");
scanf("%d",&r);
printf("enter the student marks:");
scanf("%d",&c);

int arr[r][c];
printf("enter the marks:");
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
        sum+=arr[i][j];
    }
}

avg=sum/(r*c);
printf("avg of the element:%.2f",avg);

}
//note:akhane sum float hobe sum / (r*c) = 7 / 2 = 3 (not 3.5) because it’s integer division.

//Then it gets stored in avg = 3.0. ❌ Wrong result.


