/*
NAME : Gabriel Kariuki
Reg NO : CT101/G/26446/25
Description : CAT2_Q2
*/

#include <stdio.h>

int main() {
    float hours, rate, grossPay, taxes, netPay;

    // Input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    // Calculate gross pay
    if (hours <= 40) {
        grossPay = hours * rate;
    } else {
        grossPay = (40 * rate) + ((hours - 40) * rate * 1.5);
    }

    // Calculate taxes
    if (grossPay <= 600) {
        taxes = 0.15 * grossPay;
    } else {
        taxes = (0.15 * 600) + (0.20 * (grossPay - 600));
    }

    // Calculate net pay
    netPay = grossPay - taxes;

    // Output results
    printf("\nGross Pay: $%.2f", grossPay);
    printf("\nTaxes: $%.2f", taxes);
    printf("\nNet Pay: $%.2f\n", netPay);

    return 0;
}