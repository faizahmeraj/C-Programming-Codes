#include <stdio.h>

int main() {
    int i, j, k,n;

    // Taking input from user
    printf("Enter number of rows: ");
    scanf("%d", &n);

    // Upper part: star pattern
    for(i = 1; i < n; i++) {
        for(k = 1; k<= n- i; k++)
            printf(" ");

        printf("*");

        if(i > 1) {
            for(j = 1; j <= 2 * i - 3; j++)
                printf(" ");
            printf("*");
        }

        printf("\n");
    }

    // Bottom part: hash pattern
    for(i = 1; i <= 2 *n- 1; i += 2)
        printf("# ");
    printf("\n");

    return 0;
}
