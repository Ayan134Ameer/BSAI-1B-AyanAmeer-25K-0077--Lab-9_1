
#include <stdio.h>

double calculate_tax(double income) {
    double tax = 0.0;
    if (income > 50000.0) {
        tax += (income - 50000.0) * 0.20;
        tax += (50000.0 - 20000.0) * 0.10;
    } else if (income > 20000.0) {
        tax += (income - 20000.0) * 0.10;
    }

    return tax;
}

int main(void) {
    double gross;
    printf("Enter gross income: ");
    if (scanf("%lf", &gross) != 1) return 1;
    double tax = calculate_tax(gross);
    double net = gross - tax;
    printf("Tax amount = $%.2f\n", tax);
    printf("Net income = $%.2f\n", net);
    return 0;
}
