#include <stdio.h>

int main() {
    char str[100];
    int i, j, count;

    printf("Enter a string: ");
    gets(str);   // easier for beginners (reads full line)

    printf("\nCharacter frequency:\n");

    for (i = 0; str[i] != '\0'; i++) {
        count = 1;

        // Skip already counted characters
        for (j = 0; j < i; j++) {
            if (str[i] == str[j])
                break;
        }

        // If this character was already counted, skip it
        if (i != j)
            continue;

        // Count how many times str[i] appears
        for (j = i + 1; str[j] != '\0'; j++) {
            if (str[i] == str[j])
                count++;
        }

        printf("%c appears %d times\n", str[i], count);
    }

    return 0;
}
