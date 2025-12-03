#include <stdio.h>

int main() {
    int vehicleType, hours;
    float rate, fee;
    char another;

    do {
        // Display menu
        printf("Select Vehicle Type:\n");
        printf("1. Motorcycle - RM 0.50/hour\n");
        printf("2. Car        - RM 1.00/hour\n");
        printf("3. Lorry      - RM 1.50/hour\n");
        printf("Enter choice (1-3): ");
        scanf("%d", &vehicleType);

        // Input hours
        printf("Enter number of hours parked: ");
        scanf("%d", &hours);

        // Set rate based on vehicle type
        switch (vehicleType) {
            case 1: rate = 0.5; break;
            case 2: rate = 1.0; break;
            case 3: rate = 1.5; break;
            default:
                printf("Invalid vehicle type!\n");
                continue;
        }

        // Calculate fee
        fee = rate * hours;

        // Apply discount if applicable
        if (fee > 10.0) {
            fee -= 2.0;
        }

        // Display fee
        printf("Total parking fee: RM %.2f\n", fee);

        // Ask if user wants to continue
        printf("Do you want to enter another vehicle? (Y/N): ");
        scanf(" %c", &another); // Note space before %c to consume newline

    } while (another == 'Y' || another == 'y');

    printf("Thank you!\n");
    return 0;
}