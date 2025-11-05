#include "../include/utils.h"
#include "../include/converters.h"

int main() {
    while (1) {
        clearScreen();
        displayHeader("MAIN MENU");
        
        const char* mainMenu[] = {
            "Temperature Conversion",
            "Currency Conversion",
            "Mass Conversion",
            "Length Conversion",
            "Time Conversion",
            "Exit Program"
        };
        
        displayMenu(mainMenu, 6);
        printf("\nEnter your choice (1-6): ");
        
        char choice = getMenuChoice("123456");
        
        switch (choice) {
            case '1': temperatureConverter(); break;
            case '2': currencyConverter(); break;
            case '3': massConverter(); break;
            case '4': lengthConverter(); break;
            case '5': timeConverter(); break;
            case '6':
                clearScreen();
                displayHeader("Developed by: Asmin Bhattarai");
                printf("\nThank you for using Simple Unit Converter!\n");
                printf("\nPress Enter to exit...");
                getchar();
                return 0;
        }
    }
}
