/* 
NAME : Gabriel Kariuki
REG NO : CT101/G/26446/25
Description : CAT2_Q3
*/

#include <stdio.h>

void writeInputFile();      // Function to write 10 integers to input.txt
void processFiles();        // Function to read, calculate sum & average, and write to output.txt

int main() {
    writeInputFile();
    processFiles();
    return 0;
}

// Function to write integers to input.txt
void writeInputFile() {
    FILE *fptr;
    int num, i;

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening input.txt for writing!\n");
        return;
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
    printf("\nData successfully written to input.txt\n");
}

// Function to read integers, compute sum & average, and write results to output.txt
void processFiles() {
    FILE *fin, *fout;
    int num, sum = 0, count = 0;
    float avg;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error opening input.txt for reading!\n");
        return;
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error opening output.txt for writing!\n");
        fclose(fin);
        return;
    }

    printf("\nContents of input.txt:\n");
    while (fscanf(fin, "%d", &num) == 1) {
        printf("%d ", num);
        sum += num;
        count++;
    }

    avg = (float)sum / count;
    fprintf(fout, "Sum = %d\nAverage = %.2f\n", sum, avg);

    fclose(fin);
    fclose(fout);

    printf("\n\nSum and average successfully written to output.txt\n");

    // Display output.txt contents
    fout = fopen("output.txt", "r");
    printf("\nContents of output.txt:\n");
    char ch;
    while ((ch = fgetc(fout)) != EOF)
        putchar(ch);

    fclose(fout);
}