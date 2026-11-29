#include <stdio.h>

int main() {
    int n, i, result = 0;

    printf("Enter the number of elements for your array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        result ^= arr[i]; // XOR cancels even occurrences
    }

    printf("The number occurring odd times is: %d\n", result);

    return 0;
}

