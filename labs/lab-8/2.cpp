/**
 * WAP to draw a rectangle with user-defined length and breadth.
 */

#include <stdio.h>
#include <graphics.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int gd = DETECT, gm, l, b;
    int errorcode;
    int maxX, maxY;
    int startX, startY, endX, endY;
    char info[100];
    char exitMsg[] = "Press any key to exit...";
    
    // Get dimensions from user
    printf("Enter length and breadth of rectangle: ");
    if (scanf("%d %d", &l, &b) != 2 || l <= 0 || b <= 0)
    {
        printf("Error: Please enter valid positive dimensions!\n");
        printf("Press Enter to exit...");
        getchar(); // Clear input buffer
        getchar();
        return 1;
    }
    
    // Initialize graphics system
    initgraph(&gd, &gm, (char *)"");
    
    // Check for graphics errors
    errorcode = graphresult();
    if (errorcode != grOk)
    {
        printf("\nGraphics Error: %s\n", grapherrormsg(errorcode));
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
    
    // Calculate rectangle coordinates (centered)
    startX = (maxX - l) / 2;
    startY = (maxY - b) / 2;
    endX = startX + l;
    endY = startY + b;
    
    // Draw rectangle
    rectangle(startX, startY, endX, endY);
    
    // Display information
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    sprintf(info, "Rectangle: %d x %d", l, b);
    outtextxy(10, 10, info);
    outtextxy(10, 30, exitMsg);
    
    // Wait for user input
    getch();
    
    // Clean up
    closegraph();
    return 0;
}
