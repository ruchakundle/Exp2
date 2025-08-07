#include <stdio.h>

int main() {
    FILE *fptr = fopen("example.txt", "w");
    fprintf(fptr, "Hello, file I/O in C!");
    fclose(fptr);
    return 0;
}
