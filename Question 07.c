#include <stdio.h>

float calculateRentalCost(int days, float kilometers) {
    float baseRate = 40.0;           
    float baseCost, extraCharge = 0.0, totalCost;
    float allowedKm = 100.0 * days;  

   
    baseCost = baseRate * days;

    
    if (kilometers > allowedKm) {
        extraCharge = (kilometers - allowedKm) * 0.25;
    }

    
    totalCost = baseCost + extraCharge;


    if (days >= 7) {
        totalCost = totalCost * 0.90;  
        printf("Long-term rental discount applied (10%% off)\n");
    }

    printf("\n--- Rental Cost Breakdown ---\n");
    printf("Rental Days:          %d\n", days);
    printf("Kilometers Driven:    %.2f km\n", kilometers);
    printf("Base Cost:            $%.2f\n", baseCost);
    printf("Extra Mileage Charge: $%.2f\n", extraCharge);
    printf("------------------------------\n");
    printf("Final Rental Cost:    $%.2f\n", totalCost);

    return totalCost;
}

int main() {
    int days;
    float kilometers;

    printf("Enter number of rental days: ");
    scanf("%d", &days);

    printf("Enter total kilometers driven: ");
    scanf("%f", &kilometers);

    calculateRentalCost(days, kilometers);

    return 0;
}

