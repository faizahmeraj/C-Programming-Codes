#include <stdio.h>

int main() {
    int n, i, chance = 3;

    printf("What is the sum of 5 and 7?\n");

    while (chance > 0) {
        scanf("%d", &n);

        if (n == 12) {
            printf("Correct!\n");
            break;
        } else {
            chance--;
            if (chance > 0)
                printf("Wrong! Try again. Chances left: %d\n", chance);
            else
                printf("Sorry, no chances left. The correct answer is 12.\n");
        }
    }

    return 0;
}
