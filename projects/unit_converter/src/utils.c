#include "../include/utils.h"

void displayHeader(const char* title) {
    int width = 60;
    int padding = (width - strlen(title)) / 2;
    printf("\n+----------------------------------------------------------+\n");
    printf("|%*s%s%*s|\n", padding, "", title, (int)(width - padding - strlen(title) - MAGIC_NUMBER), "");
    printf("+----------------------------------------------------------+\n");
}

void displayMenu(const char* options[], int count) {
    printf("\n");
    for (int i = 0; i < count; i++) {
        printf("  %d. %s\n", i + 1, options[i]);
    }
}

void clearScreen(void) {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

void waitForInput(void) {
    printf("\nPress Enter to continue...");
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void handleError(const char* message) {
    printf("Error: %s\n", message);
}

float getFloatInput(const char* prompt) {
    float value;
    char input[100];
    while (1) {
        printf("%s", prompt);
        if (fgets(input, sizeof(input), stdin) != NULL) {
            char *endptr;
            value = strtof(input, &endptr);
            if (endptr != input && *endptr == '\n') {
                return value;
            }
        }
        handleError("Please enter a valid number");
    }
}

char getMenuChoice(const char* validChoices) {
    char choice;
    char input[100];
    while (1) {
        if (fgets(input, sizeof(input), stdin) != NULL) {
            choice = input[0];
            if (choice != '\n' && (input[1] == '\n' || input[1] == '\0')) {
                for (int i = 0; validChoices[i] != '\0'; i++) {
                    if (choice == validChoices[i]) {
                        return choice;
                    }
                }
            }
        }
        printf("Error: Invalid choice. Please try again.\n");
        printf("\nEnter your choice: ");
    }
}
