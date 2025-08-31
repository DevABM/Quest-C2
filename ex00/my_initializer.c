#include <stdio.h>

void my_initializer(int *ptr) {
    if (ptr != NULL) {  // check for null pointer safety
        *ptr = 0;
    }
}
/*
int main() {
    int num = 42;
    printf("Before: %d\n", num);

    my_initializer(&num);

    printf("After: %d\n", num);
    return 0;
}
*/

