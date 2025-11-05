#include "../include/utils.h"
#include "../include/converters.h"

void temperatureConverter(void) {
    while (1) {
        clearScreen();
        displayHeader("TEMPERATURE CONVERSION");
        
        const char* tempMenu[] = {
            "Celsius to Fahrenheit",
            "Fahrenheit to Celsius",
            "Celsius to Kelvin",
            "Kelvin to Celsius",
            "Fahrenheit to Kelvin",
            "Kelvin to Fahrenheit",
            "Return to Main Menu"
        };
        
        displayMenu(tempMenu, 7);
        printf("\nEnter your choice (1-7): ");
        
        char choice = getMenuChoice("1234567");
        float temp, result;
        
        switch (choice) {
            case '1':
                temp = getFloatInput("\nEnter temperature in Celsius: ");
                result = (temp * 9/5.0) + 32;
                printf("\n%g C = %g F\n", temp, result);
                break;
            case '2':
                temp = getFloatInput("\nEnter temperature in Fahrenheit: ");
                result = (temp - 32) * 5/9.0;
                printf("\n%g F = %g C\n", temp, result);
                break;
            case '3':
                temp = getFloatInput("\nEnter temperature in Celsius: ");
                result = temp + 273.15;
                printf("\n%g C = %g K\n", temp, result);
                break;
            case '4':
                temp = getFloatInput("\nEnter temperature in Kelvin: ");
                result = temp - 273.15;
                printf("\n%g K = %g C\n", temp, result);
                break;
            case '5':
                temp = getFloatInput("\nEnter temperature in Fahrenheit: ");
                result = (temp - 32) * 5/9.0 + 273.15;
                printf("\n%g F = %g K\n", temp, result);
                break;
            case '6':
                temp = getFloatInput("\nEnter temperature in Kelvin: ");
                result = (temp - 273.15) * 9/5.0 + 32;
                printf("\n%g K = %g F\n", temp, result);
                break;
            case '7':
                return;
        }
        waitForInput();
    }
}
