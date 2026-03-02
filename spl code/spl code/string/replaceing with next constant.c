#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char message[1000];
    printf("Enter the message: ");
    gets(message);

    for (int i = 0; i < strlen(message); i++) {
        if (isalpha(message[i])) {
            char c = message[i];
            if (c >= 'A' && c <= 'Z') {
                c = (c - 'A' + 1) % 26 + 'A';
            } else if (c >= 'a' && c <= 'z') {
                c = (c - 'a' + 1) % 26 + 'a';
            }
            if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' &&
                c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U') {
                message[i] = c;
            }
        }
    }

    printf("Modified message: %s\n", message);

    return 0;
}
