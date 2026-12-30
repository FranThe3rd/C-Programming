#include <stdio.h>

int main(void) {
    char buffer[1024]; // This is a temporary block of memory

    // Read line by line from stdin until End-Of-File
    while (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        printf("%s", buffer);
    }

    return 0;
}
