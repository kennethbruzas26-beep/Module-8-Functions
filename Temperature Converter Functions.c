
#include <stdio.h>

Float celsiusToFahrenheit(float c);
Float fahrenheitToCelsius(float f);

Int main(void) {
    Int choice;
    Float value;

    Printf(“1 – Celsius to Fahrenheit\n”);
    Printf(“2 – Fahrenheit to Celsius\n”);
    Printf(“Choice: “);
    Scanf(“%d”, &choice);

    Switch (choice) {
        Case 1:
            Printf(“Enter Celsius value: “);
            Scanf(“%f”, &value);
            Printf(“%.1f C = %.1f F\n”, value, celsiusToFahrenheit(value));
            Break;
        Case 2:
            Printf(“Enter Fahrenheit value: “);
            Scanf(“%f”, &value);
            Printf(“%.1f F = %.1f C\n”, value, fahrenheitToCelsius(value));
            Break;
        Default:
            Printf(“Invalid choice.\n”);
            Break;
    }

    Return 0;
}

Float celsiusToFahrenheit(float c) {
    Return (c * 9.0f / 5.0f) + 32.0f;
}

Float fahrenheitToCelsius(float f) {
    Return (f – 32.0f) * 5.0f / 9.0f;
}

