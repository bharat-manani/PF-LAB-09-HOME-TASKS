#include <stdio.h>

float checkResult(float m1, float m2, float m3) {
    float average = (m1 + m2 + m3) / 3.0;

    printf("Average Marks: %.2f\n", average);

    if (average >= 50 && m1 >= 40 && m2 >= 40 && m3 >= 40) {
        printf("Result: PASS \n");
    } else {
        printf("Result: FAIL \n");

        if (average < 50)
            printf("Reason: Average below 50.\n");
        if (m1 < 40)
            printf("Reason: Subject 1 below 40.\n");
        if (m2 < 40)
            printf("Reason: Subject 2 below 40.\n");
        if (m3 < 40)
            printf("Reason: Subject 3 below 40.\n");
    }

    return average;
}

int main() {
    float sub1, sub2, sub3;

    printf("Enter marks for 3 subjects (0-100): ");
    scanf("%f %f %f", &sub1, &sub2, &sub3);

    checkResult(sub1, sub2, sub3);

    return 0;
}

