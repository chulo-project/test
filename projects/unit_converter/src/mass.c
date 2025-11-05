#include "../include/utils.h"
#include "../include/converters.h"

void massConverter(void) {
    while (1) {
        clearScreen();
        displayHeader("MASS CONVERSION");
        
        const char* massMenu[] = {
            "Kilograms to Pounds",
            "Pounds to Kilograms",
            "Kilograms to Dharni",
            "Dharni to Kilograms",
            "Kilograms to Pao",
            "Pao to Kilograms",
            "Return to Main Menu"
        };
        
        displayMenu(massMenu, 7);
        printf("\nEnter your choice (1-7): ");
        
        char choice = getMenuChoice("1234567");
        float mass, result;
        
        switch (choice) {
            case '1':
                mass = getFloatInput("\nEnter mass in kilograms: ");
                result = mass * 2.20462;
                printf("\n%g kg = %g lbs\n", mass, result);
                break;
            case '2':
                mass = getFloatInput("\nEnter mass in pounds: ");
                result = mass / 2.20462;
                printf("\n%g lbs = %g kg\n", mass, result);
                break;
            case '3':
                mass = getFloatInput("\nEnter mass in kilograms: ");
                result = mass / 2.3934096;
                printf("\n%g kg = %g dharni\n", mass, result);
                break;
            case '4':
                mass = getFloatInput("\nEnter mass in dharni: ");
                result = mass * 2.3934096;
                printf("\n%g dharni = %g kg\n", mass, result);
                break;
            case '5':
                mass = getFloatInput("\nEnter mass in kilograms: ");
                result = mass * 1000 / 194.4;
                printf("\n%g kg = %g pao\n", mass, result);
                break;
            case '6':
                mass = getFloatInput("\nEnter mass in pao: ");
                result = mass * 194.4 / 1000;
                printf("\n%g pao = %g kg\n", mass, result);
                break;
            case '7':
                return;
        }
        waitForInput();
    }
}
