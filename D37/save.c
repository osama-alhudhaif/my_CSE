#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *file;
    char *filename = "data.txt";
    char *data = "مرحبا عالم \nهذا النص من كود مب كتابة عشان CS+CE\n";

    // Open the file for writing
    file = fopen(filename, "w");
    if (file == NULL) {
        perror("Error opening file");
        return EXIT_FAILURE;
    }

    // Write data to the file
    if (fputs(data, file) == EOF) {
        perror("Error writing to file");
        fclose(file);
        return EXIT_FAILURE;
    }

    // Close the file
    if (fclose(file) != 0) {
        perror("Error closing file");
        return EXIT_FAILURE;
    }

    printf("Data successfully written to %s\n", filename);
    return EXIT_SUCCESS;
}