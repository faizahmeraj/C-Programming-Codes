#include <stdio.h>
#include <math.h>

int main() {
    int n,rev = 0, sum = 0, r;

    scanf("%d", &n);

    // Step 1: Reverse the number to access digits in original order
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }

    // Step 2: Print squares of digits and sum
    while (rev != 0) {
        r = rev % 10;
        printf("%d^2", r);
        sum += r * r;
        rev = rev / 10;
        if (rev != 0)
            printf(" + ");
    }

    printf(" = %d\n", sum);

    return 0;
}

