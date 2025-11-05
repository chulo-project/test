#ifndef UTILS_H
#define UTILS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAGIC_NUMBER 2

// Display functions
void displayHeader(const char* title);
void displayMenu(const char* options[], int count);
void clearScreen(void);
void waitForInput(void);
void handleError(const char* message);

// Input functions
float getFloatInput(const char* prompt);
char getMenuChoice(const char* validChoices);

#endif // UTILS_H
