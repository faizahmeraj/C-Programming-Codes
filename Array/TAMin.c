#include <stdio.h>

int main() {
    int r, c, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &r);
    printf("Enter number of columns: ");
    scanf("%d", &c);

    int arr[r][c];


    printf("Enter the matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (i = 0; i < r; i++){
        int rowsum=0;
        for (j = 0; j < c; j++) {
            rowsum+=arr[i][j];
        }
    printf("row %d avgerage=%.2f\n",i+1,(float)rowsum/c);
    }

    for (j = 0; j < c; j++) {
                int colsum=0;
    for (i = 0; i < r; i++){


            colsum+=arr[i][j];
        }
    printf("col %d avgerage=%.2f\n",j+1,(float)colsum/r);
    }






}
