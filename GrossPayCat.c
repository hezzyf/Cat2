#include <stdio.h>
int main() {

    float hoursWorked, hourlyWage;

    float grossPay, taxes, netPay;

    printf("Enter hours worked in a week: ");

    scanf("%f", &hoursWorked);
    printf("Enter hourly wage: ");

    scanf("%f", &hourlyWage);

    if (hoursWorked <= 40) {

        grossPay = hoursWorked * hourlyWage;

    } else {

        float overtimeHours = hoursWorked - 40;

        grossPay = (40 * hourlyWage) + (overtimeHours * hourlyWage * 1.5);

    }

    if (grossPay <= 600) {

        taxes = 0.15 * grossPay;

    } else {

        taxes = (0.15 * 600) + (0.20 * (grossPay - 600));
    }
    netPay = grossPay - taxes;

    printf("\n--- PAYSLIP ---\n");

    printf("Gross Pay: $%.2f\n", grossPay);

    printf("Taxes: $%.2f\n", taxes);

    printf("Net Pay: $%.2f\n", netPay);
    return 0;
}#include <stdio.h>
int main() {

    float hoursWorked, hourlyWage;

    float grossPay, taxes, netPay;

    printf("Enter hours worked in a week: ");

    scanf("%f", &hoursWorked);
    printf("Enter hourly wage: ");

    scanf("%f", &hourlyWage);

    if (hoursWorked <= 40) {

        grossPay = hoursWorked * hourlyWage;

    } else {

        float overtimeHours = hoursWorked - 40;

        grossPay = (40 * hourlyWage) + (overtimeHours * hourlyWage * 1.5);

    }

    if (grossPay <= 600) {

        taxes = 0.15 * grossPay;

    } else {

        taxes = (0.15 * 600) + (0.20 * (grossPay - 600));
    }
    netPay = grossPay - taxes;

    printf("\n--- PAYSLIP ---\n");

    printf("Gross Pay: $%.2f\n", grossPay);

    printf("Taxes: $%.2f\n", taxes);

    printf("Net Pay: $%.2f\n", netPay);
    return 0;
}