#include <stdio.h>
#include <stdlib.h>

void writeIntegersToFile();
void processIntegers();
void displayFiles();

int main() {
    writeIntegersToFile();
    processIntegers();
    displayFiles();
    return 0;
}

void writeIntegersToFile() {
    FILE *file;
    int numbers[10];
    int i;

    file = fopen("C:\\Users\\PC\\Documents\\c files\\integers.txt", "w");
    if (file == NULL) {
        printf("Error opening integers.txt for writing.\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
        fprintf(file, "%d\n", numbers[i]);
    }

    fclose(file);
    printf("Integers successfully written to integers.txt\n\n");
}

void processIntegers() {
    FILE *inFile, *outFile;
    int num, sum = 0, count = 0;
    float average;

    inFile = fopen("C:\\Users\\PC\\Documents\\c files\\integers.txt", "r");
    if (inFile == NULL) {
        printf("Error opening integers.txt for reading.\n");
        exit(1);
    }

    while (fscanf(inFile, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(inFile);

    if (count == 0) {
        printf("No integers found in integers.txt!\n");
        exit(1);
    }

    average = (float)sum / count;

    outFile = fopen("C:\\Users\\PC\\Documents\\c files\\output.txt", "w");
    if (outFile == NULL) {
        printf("Error opening output.txt for writing.\n");
        exit(1);
    }

    fprintf(outFile, "Sum = %d\n", sum);
    fprintf(outFile, "Average = %.2f\n", average);
    fclose(outFile);

    printf("Sum and average written to output.txt\n\n");
}

void displayFiles() {
    FILE *inFile, *outFile;
    char ch;

    printf("----- Contents of integers.txt -----\n");
    inFile = fopen("C:\\Users\\PC\\Documents\\c files\\integers.txt", "r");
    if (inFile == NULL) {
        printf("Error opening integers.txt for reading.\n");
        exit(1);
    }
    while ((ch = fgetc(inFile)) != EOF)
        putchar(ch);
    fclose(inFile);

    printf("\n----- Contents of output.txt -----\n");
    outFile = fopen("C:\\Users\\PC\\Documents\\c files\\output.txt", "r");
    if (outFile == NULL) {
        printf("Error opening output.txt for reading.\n");
        exit(1);
    }
    while ((ch = fgetc(outFile)) != EOF)
        putchar(ch);
    fclose(outFile);

    printf("\n");
}