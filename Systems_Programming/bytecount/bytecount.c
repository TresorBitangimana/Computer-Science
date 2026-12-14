#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fprintf(stderr, "Usage: %s FILE\n", argv[0]);
        return EXIT_FAILURE;
    }

    FILE *input = fopen(argv[1], "rb");
    if (input == NULL) {
        perror(argv[1]);
        return EXIT_FAILURE;
    }

    unsigned long long bytes = 0;
    while (fgetc(input) != EOF) {
        ++bytes;
    }

    if (ferror(input)) {
        fprintf(stderr, "Error reading %s\n", argv[1]);
        fclose(input);
        return EXIT_FAILURE;
    }
    if (fclose(input) == EOF) {
        perror("fclose");
        return EXIT_FAILURE;
    }

    printf("Bytes: %llu\n", bytes);
    return EXIT_SUCCESS;
}
