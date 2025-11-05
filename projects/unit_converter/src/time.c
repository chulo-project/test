#include "../include/utils.h"
#include "../include/converters.h"

void timeConverter(void) {
    while (1) {
        clearScreen();
        displayHeader("TIME CONVERSION");
        
        const char* timeMenu[] = {
            "Hours to Minutes",
            "Minutes to Hours",
            "Days to Hours",
            "Hours to Days",
            "Return to Main Menu"
        };
        
        displayMenu(timeMenu, 5);
        printf("\nEnter your choice (1-5): ");
        
        char choice = getMenuChoice("12345");
        float time, result;
        
        switch (choice) {
            case '1':
                time = getFloatInput("\nEnter time in hours: ");
                result = time * 60;
                printf("\n%g hours = %g minutes\n", time, result);
                break;
            case '2':
                time = getFloatInput("\nEnter time in minutes: ");
                result = time / 60;
                printf("\n%g minutes = %g hours\n", time, result);
                break;
            case '3':
                time = getFloatInput("\nEnter time in days: ");
                result = time * 24;
                printf("\n%g days = %g hours\n", time, result);
                break;
            case '4':
                time = getFloatInput("\nEnter time in hours: ");
                result = time / 24;
                printf("\n%g hours = %g days\n", time, result);
                break;
            case '5':
                return;
        }
        waitForInput();
    }
}
