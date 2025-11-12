/* q3.c
   Smart home temperature alerts:
   - returns and prints alert messages and codes
*/
#include <stdio.h>

int analyze_temperature(double temp) {
    if (temp > 35.0) {
        printf("HEAT ALERT\n");
        return 1;
    } else if (temp < 10.0) {
        printf("COLD ALERT\n");
        return 2;
    } else if (temp >= 15.0 && temp <= 25.0) {
        printf("COMFORT ZONE\n");
        return 3;
    } else {
        printf("NORMAL CONDITIONS\n");
        return 4;
    }
}

int main(void) {
    double t;
    printf("Enter current temperature (Celsius): ");
    if (scanf("%lf", &t) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    int code = analyze_temperature(t);
    printf("Alert code returned: %d\n", code);
    return 0;
}
