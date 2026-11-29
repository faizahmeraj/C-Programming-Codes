#include<stdio.h>
int main() {
    int i, j, k, r, c, z, sum;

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
        printf("Layer %d:\n", i+1);
        for(j = 0; j < r; j++) {
            for(k = 0; k < c; k++) {
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    // Process each layer
    for(i = 0; i < z; i++) {
        printf("\n===== Layer %d =====\n", i+1);

        // Total sum of layer
        sum = 0;
        for(j = 0; j < r; j++) {
            for(k = 0; k < c; k++) {
                sum += arr[i][j][k];
            }
        }
        printf("Total sum of Layer %d = %d\n", i+1, sum);

        // Row sums
        printf("Row sums:\n");
        for(j = 0; j < r; j++) {
            int rowsum = 0;
            for(k = 0; k < c; k++) {
                rowsum += arr[i][j][k];
            }
            printf("Row %d sum = %d\n", j+1, rowsum);
        }

        // Column sums
        printf("Column sums:\n");
        for(k = 0; k < c; k++) {
            int colsum = 0;
            for(j = 0; j < r; j++) {
                colsum += arr[i][j][k];
            }
            printf("Column %d sum = %d\n", k+1, colsum);
        }
    }

    return 0;
}
