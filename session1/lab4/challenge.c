#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void print_flag() {
    unsigned char enc_flag[] = {
        0x33, 0x39, 0x34, 0x32, 0x2e, 0x38, 0x27, 0x3d, 0x37, 0x61, 
        0x75, 0x37, 0x64, 0x3e, 0x65, 0x38, 0x75, 0x33, 0x75, 0x31, 
        0x2c, 0x3b, 0x34, 0x38, 0x3c, 0x36, 0x28, 0x00
    };
    int i;
    unsigned char key = 0x55;
    
    printf("Correct! Here is your flag: ");
    for(i = 0; i < sizeof(enc_flag) - 1; i++) {
        printf("%c", enc_flag[i] ^ key);
    }
    printf("\n");
}

int main() {
    char input[100];
    char password[] = "SuperSecretPassword123";

    printf("Enter password: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    // Remove newline character if present
    size_t len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
    }

    if (strcmp(input, password) == 0) {
        print_flag();
    } else {
        printf("Wrong password\n");
    }

    return 0;
}
