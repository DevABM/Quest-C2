#include <stdio.h>
#include <stdlib.h>

char *my_downcase(const char *str) {
    if (str == NULL) {
        return NULL; // invalid input
    }

    // find string length
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    // allocate memory for new string (+1 for null terminator)
    char *lower = malloc((len + 1) * sizeof(char));
    if (lower == NULL) {
        return NULL; // allocation failed
    }

    // convert characters manually
    for (int i = 0; i < len; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            lower[i] = str[i] + ('a' - 'A');  // or +32
        } else {
            lower[i] = str[i];
        }
    }
    lower[len] = '\0'; // add null terminator

    return lower;
}
