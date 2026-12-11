#include <stdio.h>

float calculateBMI(float weightKg, float heightM);
void categorizeBMI(float bmi);

int main(void) {
    float weightKg, heightM, bmi;

    printf("Enter weight (kg): ");
    scanf("%f", &weightKg);
    printf("Enter height (m): ");
    scanf("%f", &heightM);

    bmi = calculateBMI(weightKg, heightM);
    printf("BMI: %.2f\n", bmi);
    categorizeBMI(bmi);
        
    return 0;
}

float calculateBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

void categorizeBMI(float bmi) {
    if (bmi < 18.5f) {
        printf("Category: Underweight\n");
    } else if (bmi < 25.0f) {
        printf("Category: Normal\n");
    } else if (bmi < 30.0f) {
        printf("Category: Overweight\n");
    } else {
        printf("Category: Obese\n");
    }
}
