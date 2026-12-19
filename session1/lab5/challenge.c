#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void print_flag() {
    printf("Correct! Flag: flag{uPx_p4ck1ng_1s_c00l}\n");
}

int main() {
    char input[100];
    
    char p1[] = "Easy";
    char p2[] = "To";
    char p3[] = "Find";
    
    char password[50];
    // Combine: EasyToFind
    strcpy(password, p1);
    strcat(password, p2);
    strcat(password, p3);

    printf("Welcome to Lab 5!\n");
    printf("This binary is meant to be packed with UPX.\n");
    printf("Enter the password: ");
    
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
    }

    if (strcmp(input, password) == 0) {
        print_flag();
    } else {
        printf("Wrong password!\n");
    }

    return 0;
}
