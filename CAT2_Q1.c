/*
NAME : Gabriel Kariuki
Reg No : CT101/G/26446/25
Decsriprion : CAT2_Q1
*/

#include <stdio.h>
int main() {
    // (i) Define an array data structure
    // (ii) Declare and initialize a 2D array named scores
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };

    // (iii) Print the elements using nested for loop
    printf("Elements of the scores array:\n");

    for (int i = 0; i < 2; i++) {          // Loop through rows
        for (int j = 0; j < 4; j++) {      // Loop through columns
            printf("%d ", scores[i][j]);   // Print each element
        }
        printf("\n"); // Move to next row
    }

    return 0;
}