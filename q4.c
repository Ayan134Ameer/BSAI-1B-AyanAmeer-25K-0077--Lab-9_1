
#include <stdio.h>

double calculate_total(double order_amount, double weight_kg) {
    double shipping = 0.0;
    if (order_amount > 100.0) {
        shipping = 0.0;
    } else {
        if (weight_kg < 2.0) shipping = 10.0;
        else if (weight_kg <= 5.0) shipping = 15.0;
        else shipping = 20.0;
    }
    return order_amount + shipping;
}

int main(void) {
    double order, weight;
    printf("Enter order amount (USD): ");
    if (scanf("%lf", &order) != 1) return 1;
    printf("Enter package weight (kg): ");
    if (scanf("%lf", &weight) != 1) return 1;
    double total = calculate_total(order, weight);
    printf("Total cost (including shipping) = $%.2f\n", total);
    return 0;
}
