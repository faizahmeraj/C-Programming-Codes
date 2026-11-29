#include <stdio.h>

int main() {
int arr[3][5];
int i,j,sum1=0,sum2=0,sum3=0,max=0;
        for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            scanf("%d", &arr[i][j]);
            if(arr[i][j]>max){
                max=arr[i][j];
            }
        }
        }

   for (j = 0; j < 5; j++)  {
    sum1+=arr[0][i];
    sum2+=arr[1][i];
    sum3+=arr[2][i];

   }
   printf("1st student sum:%d\n",sum1);
      printf("2nd student sum:%d\n",sum2);
   printf("3th student sum:%d\n",sum3);
      printf("1st student avg:%f\n",(float)sum1/5);
      printf("2nd student avg:%f\n",(float)sum2/5);
      printf("3th student avg:%f\n",(float)sum3/5);





}
