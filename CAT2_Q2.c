#include <stdio.h>
int main(){
   float hours, rate, grossPay, tax, netPay, overtimeHours;

printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &rate);
if (hours > 40) {
        overtimeHours = hours - 40;
        grossPay = (40 * rate) + (overtimeHours * rate * 1.5);
    } else {
        grossPay = hours * rate;
    }
if (grossPay <= 600) {
        tax = grossPay * 0.15;
    } else {
        tax = (600 * 0.15) + ((grossPay - 600) * 0.20);
    }
netPay = grossPay - tax;
printf("Gross pay: $%.2f\n", grossPay);
    printf("Taxes: $%.2f\n", tax);
    printf("Net pay: $%.2f\n", netPay);

    return 0;
}

