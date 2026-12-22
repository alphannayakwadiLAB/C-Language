#include <stdio.h>

int main() {
    int num = 10;
    int position = 1;

    printf("Original number: %d\n", num);

   
    if ((num >> position) & 1) {
        printf("Bit at position %d is SET (1).\n", position);
    }
    else {
        printf("Bit at position %d is NOT SET (0).\n", position);
    }

    return 0;
}

