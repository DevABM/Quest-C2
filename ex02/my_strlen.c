#include <stdio.h>

size_t my_strlen(const char *s) {
    size_t length = 0;

    // Loop until the null terminator '\0' is found
    while (s[length] != '\0') {
        length++;
    }

    return length;
}
/*
int main() {
    const char *str = "abc";

    printf("Input: \"%s\"\n", str);
    printf("Output: %zu\n", my_strlen(str));

    return 0;
}
*/