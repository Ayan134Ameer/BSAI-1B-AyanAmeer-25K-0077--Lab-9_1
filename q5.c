#include <stdio.h>
double calculate_bill(double food_cost, int people) {
    double tax = 0.08 * food_cost;
    double tip = (food_cost > 50.0) ? (0.15 * food_cost) : (0.10 * food_cost);
    double service = (people > 6) ? (0.05 * food_cost) : 0.0;
    return food_cost + tax + tip + service;
}

int main(void) {
    double food;
    int people;
    printf("Enter food cost: ");
    if (scanf("%lf", &food) != 1) return 1;
    printf("Enter number of people: ");
    if (scanf("%d", &people) != 1) return 1;
    double total = calculate_bill(food, people);
    printf("Total bill (including tax, tip, service) = $%.2f\n", total);
    return 0;
}
