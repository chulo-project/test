#include "../include/utils.h"
#include "../include/converters.h"

void lengthConverter(void) {
    while (1) {
        clearScreen();
        displayHeader("LENGTH CONVERSION");
        
        const char* lengthMenu[] = {
            "Meters to Feet",
            "Feet to Meters",
            "Kilometers to Miles",
            "Miles to Kilometers",
            "Centimeters to Feet and Inches",
            "Feet and Inches to Centimeters",
            "Return to Main Menu"
        };
        
        displayMenu(lengthMenu, 7);
        printf("\nEnter your choice (1-7): ");
        
        char choice = getMenuChoice("1234567");
        float length, result, feet, inches;
        int feet_int;
        
        switch (choice) {
            case '1':
                length = getFloatInput("\nEnter length in meters: ");
                result = length * 3.28084;
                printf("\n%g m = %g ft\n", length, result);
                break;
            case '2':
                length = getFloatInput("\nEnter length in feet: ");
                result = length / 3.28084;
                printf("\n%g ft = %g m\n", length, result);
                break;
            case '3':
                length = getFloatInput("\nEnter length in kilometers: ");
                result = length * 0.621371;
                printf("\n%g km = %g mi\n", length, result);
                break;
            case '4':
                length = getFloatInput("\nEnter length in miles: ");
                result = length / 0.621371;
                printf("\n%g mi = %g km\n", length, result);
                break;
            case '5':
                length = getFloatInput("\nEnter length in centimeters: ");
                feet = length / 30.48;  // 1 foot = 30.48 cm
                feet_int = (int)feet;
                inches = (feet - feet_int) * 12;
                printf("\n%g cm = %d ft %g in\n", length, feet_int, inches);
                break;
            case '6':
                feet = getFloatInput("\nEnter feet: ");
                inches = getFloatInput("Enter inches: ");
                result = (feet * 12 + inches) * 2.54;  // 1 inch = 2.54 cm
                printf("\n%d ft %g in = %g cm\n", (int)feet, inches, result);
                break;
            case '7':
                return;
        }
        waitForInput();
    }
}
