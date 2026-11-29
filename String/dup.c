=#include <stdio.h>

int main() {
    char str[100];
    int i, j, count = 0;

    printf("Enter a string: ");
    gets(str);   // (for beginners — later use fgets)

    printf("Duplicate characters are: ");
    for (i = 0; str[i] != '\0'; i++) {
        for (j = i + 1; str[j] != '\0'; j++) {
            if (str[i] == str[j] && str[i] != ' ' && str[i] != '0') {
                printf("%c ", str[i]);
                count++;

                // Mark duplicate so it won’t print again
                str[j] = '0';
                break;
            }
        }
    }

    printf("\nTotal number of duplicate characters: %d\n", count);

    return 0;
}
