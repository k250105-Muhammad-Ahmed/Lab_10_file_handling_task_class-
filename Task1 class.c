#include <stdio.h>

int main() {
    FILE *fptr;
    fptr = fopen("demo.txt", "w");
    if (fptr == NULL) {
        printf("Error creating file\n");
        return 1;
    }
    fputs("Hello World\n", fptr);
    fclose(fptr);

    fptr = fopen("demo.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file for reading\n");
        return 1;
    }

    int vowels = 0, consonant = 0;
    char words;

    while ((words = fgetc(fptr)) != EOF) {
        if ((words >= 'A' && words <= 'Z') || (words >= 'a' && words <= 'z')) {
            if (words=='a'||words=='e'||words=='i'||words=='o'||words=='u'||words=='A'||words=='E'||words=='I'||words=='O'||words=='U') {
                vowels++;
            } else {
                consonant++;
            }
        }
    }

    printf("Vowels: %d, Consonants: %d\n", vowels, consonant);

    fclose(fptr);
    return 0;
}

