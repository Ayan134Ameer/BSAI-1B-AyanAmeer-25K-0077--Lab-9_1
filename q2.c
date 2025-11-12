#include <stdio.h>

double evaluate_marks(int m1, int m2, int m3) {
    double avg = (m1 + m2 + m3) / 3.0;
    int pass_each = (m1 >= 40 && m2 >= 40 && m3 >= 40);
    if (avg >= 50 && pass_each) {
        printf("PASS\n");
    } else {
        printf("FAIL\n");
        if (avg < 50) printf("Reason: Average %.2f is below 50.\n", avg);
        if (!pass_each) {
            if (m1 < 40) printf("Reason: Subject 1 score %d is below 40.\n", m1);
            if (m2 < 40) printf("Reason: Subject 2 score %d is below 40.\n", m2);
            if (m3 < 40) printf("Reason: Subject 3 score %d is below 40.\n", m3);
        }
    }
    return avg;
}

int main(void) {
    int a, b, c;
    printf("Enter marks for 3 subjects (0-100): ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input.\n");
        return 1;
    }
    double average = evaluate_marks(a, b, c);
    printf("Average = %.2f\n", average);
    return 0;
}
