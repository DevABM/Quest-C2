int my_string_index(const char *haystack, char needle) {
    int i = 0;
    while (haystack[i] != '\0') {   // loop through string until null terminator
        if (haystack[i] == needle) {
            return i;               // return index on first match
        }
        i++;
    }

    return -1; // not found
}
