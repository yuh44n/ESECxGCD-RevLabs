#include <stdio.h>
#include <string.h>

int check_license(const char *key) {
    if (strcmp(key, "ESECxGCD") == 0) {
        return 1;
    }
    return 0;
}

int main() {
    char input[32];

    printf("Enter license key: ");
    scanf("%31s", input);

    if (check_license(input)) {
        printf("Access granted: ESECxGCD\n");
    } else {
        printf("Access denied\n");
    }

    return 0;
}
