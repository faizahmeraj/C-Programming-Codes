#include <stdio.h>

int main() {
    int r, c, i, j;
    int sum = 0, max;
    float avg;

    printf("Enter number of rows: ");
    scanf("%d", &r);
    printf("Enter number of columns: ");
    scanf("%d", &c);

    int arr[r][c];

    // Input matrix
    printf("Enter the matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
             sum+=arr[i][j];
        }
    }

        max=arr[0][0];

        for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            if(arr[i][j]>max){
                max=arr[i][j];
            }
        }
        }

     avg=(float)sum/(r*c);




    printf("the max is:%d\n",max);
    printf("the sum is :%d\n",sum);
    printf("the avg is :%.2f\n",avg);

}






