#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int isValidIPAddress(const char *str) {
    // Initialize variables to store the parts of the IP address
    int part1, part2, part3, part4;

    // Use sscanf to parse the string and check if it contains four valid parts
    if (sscanf(str, "%d.%d.%d.%d", &part1, &part2, &part3, &part4) != 4) {
        return 0; // Not four parts
    }

    // Check if each part is within the valid range [0, 255]
    if (part1 < 0 || part1 > 255 || part2 < 0 || part2 > 255 ||
        part3 < 0 || part3 > 255 || part4 < 0 || part4 > 255) {
        return 0; // Out of range
    }

    return 1; // Valid IP address
}

void printIP(const char *str) {
    if (isValidIPAddress(str)) {
        printf("%s is a valid IP address\n", str);
    } else {
        printf("%s is not a valid IP address\n", str);
    }
}

int main() {
    char ipAddress[20]; // Assuming a maximum length of 20 characters for the IP address

    // Prompt the user for input
    for (int i = 0; i < 4; i++) {
        printf("Enter an IP address (e.g., 127.0.0.1): ");

        // Use gets to read input
        gets(ipAddress);

        // Remove the newline character at the end of the input
        size_t len = strlen(ipAddress);
        //if (len > 0 && ipAddress[len - 1] == '\n') {
            //ipAddress[len - 1] = '\0';
       // }

        // Call the function to check and print validity
        printIP(ipAddress);
    }

   // return 0;
}

