#include <stdio.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
float printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main(void) {
    char travelClass;
    float baggageWeight, baseFare, excessFee;

    printf("Enter travel class (E/B): ");
    scanf(" %c", &travelClass);
    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);
    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    switch (travelClass) {
        case 'B':
        case 'b':
            return 6500.00f;
        case 'E':
        case 'e':
        default:
            
        return 2500.00f;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance = (travelClass == 'B' || travelClass == 'b') ? 30.0f : 20.0f;
    float ratePerKg = 200.00f;

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * ratePerKg;
    }
    return 0.0f;
}

float printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    float totalFare = baseFare + excessFee;

    printf("\n--- Boarding Summary ---\n");
    printf("Class: %c\n", travelClass);
    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Baggage Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);
}

Float checkBaggage(char travelClass, float baggageWeight) {
    Float allowance = (travelClass == ‘B’ || travelClass == ‘b’) ? 30.0f : 20.0f;
    Float ratePerKg = 200.00f;

    If (baggageWeight > allowance) {
        Return (baggageWeight – allowance) * ratePerKg;
    }
    Return 0.0f;
}

Void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    Float totalFare = baseFare + excessFee;

    Printf(“\n--- Boarding Summary ---\n”);
    Printf(“Class: %c\n”, travelClass);
    Printf(“Baggage Weight: %.2f kg\n”, baggageWeight);
    Printf(“Base Fare: %.2f\n”, baseFare);
    Printf(“Excess Baggage Fee: %.2f\n”, excessFee);
    Printf(“Total Fare: %.2f\n”, totalFare);
}

