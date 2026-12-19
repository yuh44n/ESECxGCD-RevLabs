#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    char input[100];

    int password_parts[] = {102, 108, 97, 103, 123, 115, 112, 108, 105, 116, 95, 112, 49, 115, 115, 119, 48, 114, 100, 125};
    int len = 20;
    
    printf("Enter the password: ");
    if (fgets(input, sizeof(input), stdin) != NULL) {

        size_t input_len = strlen(input);
        if (input_len > 0 && input[input_len - 1] == '\n') {
            input[input_len - 1] = '\0';
            input_len--;
        }

        if (input_len != len) {
            printf("Access Denied\n");
            return 1;
        }

        bool correct = true;
        for (int i = 0; i < len; i++) {
            if (input[i] != (char)password_parts[i]) {
                correct = false;
                break;
            }
        }

        if (correct) {
            printf("Access Granted\n");
        } else {
            printf("Access Denied\n");
        }
    }

    return 0;
}
