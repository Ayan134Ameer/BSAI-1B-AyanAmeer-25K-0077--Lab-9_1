
#include <stdio.h>

double calculate_rental(int days, double kms) {
    double base = 40.0 * days;
    double allowed = 100.0 * days;
    double extra_km = 0.0;
    if (kms > allowed) extra_km = kms - allowed;
    double extra_cost = extra_km * 0.25;
    double total = base + extra_cost;
    if (days >= 7) total *= 0.90; 
    return total;
}

int main(void) {
    int days;
    double kms;
    printf("Enter number of rental days: ");
    if (scanf("%d", &days) != 1) return 1;
    printf("Enter kilometers driven: ");
    if (scanf("%lf", &kms) != 1) return 1;
    double cost = calculate_rental(days, kms);
    printf("Final rental cost = $%.2f\n", cost);
    return 0;
}
