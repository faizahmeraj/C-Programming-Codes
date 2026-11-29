#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, k;
    int len;

    printf("Enter a string: ");
    gets(str);   // ⚠️ unsafe, but okay for practice

    len = strlen(str);

    for(i = 0; i < len; i++) {
        for(j = i + 1; j < len; ) {
            if(str[i] == str[j]) {
                // shift left when duplicate found
                for(k = j; k < len; k++) {
                    str[k] = str[k + 1];
                }
                len--;   // reduce string length
            } else {
                j++; // only move ahead if no deletion
            }
        }
    }

    printf("String after removing duplicates: %s\n", str);

    return 0;
}

