#include <stdio.h>

int main() {
    int sum = 0, n, i, even = 2;
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("%d", even);
        sum += even;
        even += 2;

        if(i != n)
            printf("+");
    }

    printf(" = %d", sum);

    return 0;
}
