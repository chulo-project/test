#include "../include/utils.h"
#include "../include/converters.h"

void currencyConverter(void) {
    while (1) {
        clearScreen();
        displayHeader("CURRENCY CONVERSION");
        
        const char* currMenu[] = {
            "USD to EUR (1 USD = 0.92 EUR)",
            "EUR to USD (1 EUR = 1.09 USD)",
            "USD to NPR (1 USD = 132.41 NPR)",
            "NPR to USD (1 NPR = 0.0075 USD)",
            "Return to Main Menu"
        };
        
        displayMenu(currMenu, 5);
        printf("\nEnter your choice (1-5): ");
        
        char choice = getMenuChoice("12345");
        float amount, result;
        
        switch (choice) {
            case '1':
                amount = getFloatInput("\nEnter amount in USD: $");
                result = amount * 0.92;
                printf("\n$%g = EUR %g\n", amount, result);
                break;
            case '2':
                amount = getFloatInput("\nEnter amount in EUR: EUR ");
                result = amount * 1.09;
                printf("\nEUR %g = $%g\n", amount, result);
                break;
            case '3':
                amount = getFloatInput("\nEnter amount in USD: $");
                result = amount * 132.41;
                printf("\n$%g = NPR %g\n", amount, result);
                break;
            case '4':
                amount = getFloatInput("\nEnter amount in NPR: NPR ");
                result = amount * 0.0075;
                printf("\nNPR %g = $%g\n", amount, result);
                break;
            case '5':
                return;
        }
        waitForInput();
    }
}
