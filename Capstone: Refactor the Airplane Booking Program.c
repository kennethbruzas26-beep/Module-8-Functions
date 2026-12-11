
#include <stdio.h>

Float calculateFare(char travelClass);
Float checkBaggage(char travelClass, float baggageWeight);
Void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

Int main(void) {
    Char travelClass;
    Float baggageWeight, baseFare, excessFee;

    Printf(“Enter travel class (E/B): “);
    Scanf(“ %c”, &travelClass);
    Printf(“Enter baggage weight (kg): “);
    Scanf(“%f”, &baggageWeight);

    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);
    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

Float calculateFare(char travelClass) {
    Switch (travelClass) {
        Case ‘B’:
        Case ‘b’:
            Return 6500.00f;
        Case ‘E’:
        Case ‘e’:
        Default:
            Return 2500.00f;
    }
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

