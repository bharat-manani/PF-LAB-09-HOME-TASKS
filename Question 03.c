#include <stdio.h>

int analyzeTemperature(float tempC) {
    int code;

    if (tempC > 35) {
        code = 1;
        printf("Code 1: HEAT ALERT \n");
    } 
    else if (tempC < 10) {
        code = 2;
        printf("Code 2: COLD ALERT \n");
    } 
    else if (tempC >= 15 && tempC <= 25) {
        code = 3;
        printf("Code 3: COMFORT ZONE \n");
    } 
    else {
        code = 4;
        printf("Code 4: NORMAL CONDITIONS \n");
    }

    return code;
}

int main() {
    float temperature;

    printf("Enter current room temperature (°C): ");
    scanf("%f", &temperature);

    int alertCode = analyzeTemperature(temperature);

    printf("Returned Alert Code: %d\n", alertCode);
    return 0;
}

