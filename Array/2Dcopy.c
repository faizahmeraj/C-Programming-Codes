#include <stdio.h>

int main() {
    int r, c, i, j;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int arr1[r][c], arr2[r][c];

    // Input first array
    printf("Enter elements of the array:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &arr1[i][j]);
        }
    }

    // Copy arr1 into arr2
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            arr2[i][j] = arr1[i][j];
        }
    }

    // Print copied array
    printf("\nCopied array is:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }

    return 0;
}
