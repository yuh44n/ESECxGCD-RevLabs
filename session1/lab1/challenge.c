#include <stdio.h>
#include <string.h>

int main() {
    char input[100];
    const char *flag = "flag{mrhb4 bik0m f rev}";

    printf("Enter password: ");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        // Remove newline character if present
        size_t len = strlen(input);
        if (len > 0 && input[len - 1] == '\n') {
            input[len - 1] = '\0';
        }

        if (strcmp(input, flag) == 0) {
            printf("Access Granted!\n");
        } else {
            printf("Access Denied!\n");
        }
    } else {
        printf("Error reading input.\n");
    }

    return 0;
}
