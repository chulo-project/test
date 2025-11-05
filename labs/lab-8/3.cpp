/**
 * WAP to draw a circle with a user-defined radius.
 */

#include <stdio.h>
#include <graphics.h>
#include <stdlib.h>
#include <string.h>

#define PI 3.14159F  // More precise value of PI

int main()
{
    int gd = DETECT, gm, r;
    int errorcode;
    int maxX, maxY;
    int centerX, centerY;
    char info[100];
    char exitMsg[] = "Press any key to exit...";
    
    // Get radius from user
    printf("Enter the radius: ");
    if (scanf("%d", &r) != 1 || r <= 0)
    {
        printf("Error: Please enter a valid positive radius!\n");
        printf("Press Enter to exit...");
        getchar();
        getchar(); // Clear input buffer
        return 1;
    }
    
    // Initialize graphics system
    initgraph(&gd, &gm, (char *)"");
    
    // Check for graphics errors
    errorcode = graphresult();
    if (errorcode != grOk)
    {
        printf("Graphics Error: %s\n", grapherrormsg(errorcode));
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }
    else
    {
        printf("\nGraphics initialized successfully!\n");
        printf("If you don't see the graphics window, check your taskbar.\n");
        printf("The window might be minimized or behind other windows.\n");
    }
    
    // Get screen dimensions
    maxX = getmaxx();
    maxY = getmaxy();
    
    // Calculate circle center (centered on screen)
    centerX = maxX / 2;
    centerY = maxY / 2;
    
    // Draw circle
    circle(centerX, centerY, r);
    
    // Display information
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    sprintf(info, "Circle: Radius = %d, Area = %.2f", r, PI * r * r);
    outtextxy(10, 10, info);
    outtextxy(10, 30, exitMsg);
    
    // Wait for user input
    getch();
    
    // Clean up
    closegraph();
    return 0;
}
