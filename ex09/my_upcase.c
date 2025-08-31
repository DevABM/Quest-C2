#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>  // for toupper()

char *my_upcase(const char *str) {
    
    // find string length
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    /// allocate memory for new string (+1 for null terminator)
    char *upper = malloc((len + 1) * sizeof(char));
    if (upper == NULL) {
        return NULL; // allocation failed
    }

    // convert characters manually
    for (int i = 0; i < len; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            upper[i] = str[i] - ('a' - 'A');  // or -32
        } else {
            upper[i] = str[i];
        }
    }
    upper[len] = '\0'; // add null terminator

    return upper;
}