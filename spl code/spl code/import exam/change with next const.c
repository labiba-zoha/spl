#include<stdio.h>
#include <string.h>

int main() {
    char message[1000];
    printf("Enter a message: ");
    fgets(message, sizeof(message), stdin);

    printf("Original message: %s", message);

    printf("Converted message: ");
    for (int i = 0; i < strlen(message); i++) {
        char ch = message[i];
        if (ch == 'z')
            printf("%c", 'a');
        else if (ch == 'Z')
            printf("%c", 'A');
        else if ((ch >= 'a' && ch <= 'z') && (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u'))
            printf("%c", ch + 1);
        else if ((ch >= 'A' && ch <= 'Z') && (ch != 'A' && ch != 'E' && ch != 'I' && ch != 'O' && ch != 'U'))
            printf("%c", ch + 1);
        else
            printf("%c", ch);
    }

    return 0;
}
