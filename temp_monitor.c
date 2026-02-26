#include <stdio.h>

// Function to check temperature status
void checkTemperature(float temp) {
    if (temp < 50.0) {
        printf("Status: NORMAL\n");
    } else if (temp >= 50.0 && temp < 75.0) {
        printf("Status: WARNING\n");
    } else {
        printf("Status: CRITICAL\n");
    }
}

int main() {
    float temp;
    char choice = 'y';

    while (choice == 'y' || choice == 'Y') {
        printf("Enter temperature value: ");
        scanf("%f", &temp);

        printf("Temperature: %.2f°C - ", temp);
        checkTemperature(temp);

        printf("\nCheck another temperature? (y/n): ");
        scanf(" %c", &choice); // space before %c is important
    }

    printf("Program ended.\n");
    return 0;
}