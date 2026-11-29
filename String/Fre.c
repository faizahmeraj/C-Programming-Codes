#include <stdio.h>

int main() {
    char str[100], ch;
    int i, count = 0;

    printf("Enter a string: ");
    gets(str);   // simple way to take a string (for beginners)

    printf("Enter a character to find frequency: ");
    scanf("%c", &ch);

    // loop through the string
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == ch) {
            count++;   // increase count if match found
        }
    }

    printf("Frequency of '%c' = %d", ch, count);

    return 0;
}

