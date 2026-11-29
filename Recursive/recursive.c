#include <stdio.h>

// Recursive function to calculate sum
int sumRecursive(int *arr, int size) {
    if (size == 0)
        return 0;
    return *arr + sumRecursive(arr + 1, size - 1);
}

// Function to calculate average
float average(int *arr, int size) {
    int total = sumRecursive(arr, size);
    return (float) total / size;
}

int main() {
    int n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Average = %.2f\n", average(arr, n));

    return 0;
}

