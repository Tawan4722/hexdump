#include "hexdump.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h> // เพิ่มตัวนี้สำหรับใช้ system("pause")

char userhex[100] = "0";
char words[100] = "0";
int usercall = 0;

int main() {
    printf("===========hex converter=========\n");
    printf("what function would you like to do?\n");
    printf(" 1 is words to hex\n 2 is hex to words \n");
    printf("enter your answer: ");

    if (scanf("%d", &usercall) != 1) return 0;
    while (getchar() != '\n');

    switch (usercall) {
        case 1:
            printf("enter your words: \n");
            scanf("%s", words);
            while (getchar() != '\n');
            print_hex_with_ascii(words);
            break;
        case 2:
            printf("Enter your hex in 16 (e.g., 48 65 6c): \n");
            fgets(userhex, sizeof(userhex), stdin);
            userhex[strcspn(userhex, "\n")] = 0;
            hex_to_string(userhex);
            break;
        default:
            printf("enter a valid input\n");
    }

    printf("\n----------------------------\n");
    printf("Process finished. Press Enter to exit...");

    fflush(stdin);
    getchar();

    return 0;
}