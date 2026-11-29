#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the numbers:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nFrequency of each element:\n");

    for(i = 0; i < n; i++) {
        int count = 1;

        // Skip this element if it's already counted
        for(j = 0; j < i; j++) {
            if(arr[i] == arr[j])
                break;
        }

        // If element was already counted, skip it
        if(i != j)
            continue;

        // Count how many times arr[i] appears
        for(j = i + 1; j < n; j++) {
            if(arr[i] == arr[j])
                count++;
        }

        printf("%d appears %d times\n", arr[i], count);
    }

    return 0;
}
