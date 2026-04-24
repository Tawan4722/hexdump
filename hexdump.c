#include <stdio.h>
#include <string.h>
#include "hexdump.h"  


void print_hex_with_ascii(char *str) {
    int len = strlen(str);
    printf("Hex with ASCII: \n");
    for (int i = 0; i < len; i++) {
        printf("%02x ", (unsigned char)str[i]);
    }

    printf("  ");

    for (int i = 0; i < len; i++) {
        if ((unsigned char)str[i] >= 32 && (unsigned char)str[i] <= 126) {
            printf("%c", str[i]);
        } else {
            printf(".");
        }
    }
    printf("\n");
}

void hex_to_string(char *hex_str) {
    printf("Your word is: ");
    char *token = strtok(hex_str, " ");

    while (token != NULL) {
        unsigned int val;
        if (sscanf(token, "%x", &val) == 1) {
            printf("%c", (char)val);
        }
        token = strtok(NULL, " ");
    }
    printf("\n");
}
