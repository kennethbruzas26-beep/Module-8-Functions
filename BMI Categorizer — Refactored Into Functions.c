#include <stdio.h>

Float calculateBMI(float weightKg, float heightM);
Void categorizeBMI(float bmi);

Int main(void) {
    Float weightKg, heightM, bmi;

    Printf(“Enter weight (kg): “);
    Scanf(“%f”, &weightKg);
    Printf(“Enter height (m): “);
    Scanf(“%f”, &heightM);

    Bmi = calculateBMI(weightKg, heightM);
    Printf(“BMI: %.2f\n”, bmi);
    categorizeBMI(bmi);

    return 0;
}

Float calculateBMI(float weightKg, float heightM) {
    Return weightKg / (heightM * heightM);
}

Void categorizeBMI(float bmi) {
    If (bmi < 18.5f) {
        Printf(“Category: Underweight\n”);
    } else if (bmi < 25.0f) {
        Printf(“Category: Normal\n”);
    } else if (bmi < 30.0f) {
        Printf(“Category: Overweight\n”);
    } else {
        Printf(“Category: Obese\n”);
    }
}

