#include <stdio.h>
#include <string.h>
#include <stdlib.h>


void xor_enc(unsigned char key, char *output) {

    unsigned char encrypted_flag[] = {
        0x3c, 0x36, 0x3b, 0x3d, 0x21, 0x6a, 0x22, 0x1f, 
        0x09, 0x1f, 0x19, 0x27, 0x5a
    };
    int len = sizeof(encrypted_flag);

    for (int i = 0; i < len; i++) {
        output[i] = encrypted_flag[i] ^ key;
    }
}


int check_password(const char *user_input) {
    unsigned char key = 0x5A; 
    char decrypted_flag[100];
    

    xor_enc(key, decrypted_flag);
    
    return strcmp(user_input, decrypted_flag) == 0;
}

int main() {
    char input[100];

    printf("Enter password: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    input[strcspn(input, "\n")] = 0;

    if (check_password(input)) {
        printf("Access Granted! You found the correct password.\n");
    } else {
        printf("Access Denied.\n");
    }

    return 0;
}
