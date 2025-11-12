#include <stdio.h>

float calculateBill(float foodCost, int numPeople) {
    float tax, tip, serviceCharge = 0.0, totalBill;

    tax = 0.08 * foodCost;

    if (foodCost > 50)
        tip = 0.15 * foodCost;
    else
        tip = 0.10 * foodCost;

    if (numPeople > 6)
        serviceCharge = 0.05 * foodCost;

    totalBill = foodCost + tax + tip + serviceCharge;

    printf("\n--- Bill Breakdown ---\n");
    printf("Food Cost:       $%.2f\n", foodCost);
    printf("Tax (8%%):        $%.2f\n", tax);
    printf("Tip:             $%.2f\n", tip);
    printf("Service Charge:  $%.2f\n", serviceCharge);
    printf("------------------------\n");
    printf("Total Bill:      $%.2f\n", totalBill);

    return totalBill;
}

int main() {
    float foodCost;
    int numPeople;

    printf("Enter total food cost ($): ");
    scanf("%f", &foodCost);

    printf("Enter number of people: ");
    scanf("%d", &numPeople);

    calculateBill(foodCost, numPeople);

    return 0;
}

