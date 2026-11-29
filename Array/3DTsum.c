#include<stdio.h>
int main() {
    int i, j, k, r, c, z, sum=0;

    printf("Enter the number of layers (z): ");
    scanf("%d", &z);
    printf("Enter the number of rows (r): ");
    scanf("%d", &r);
    printf("Enter the number of columns (c): ");
    scanf("%d", &c);

    int arr[z][r][c];

    // Input
    printf("Enter the 3D matrix elements:\n");
    for(i = 0; i < z; i++) {
        for(j = 0; j < r; j++) {
            for(k = 0; k < c; k++) {
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

     for(i = 0; i < z; i++) {
        for(j = 0; j < r; j++) {
            for(k = 0; k < c; k++) {
                    sum+=arr[i][j][k];
            }
        }
    }
    printf("the total sum is:%d",sum);


}
