/**
 * WAP to draw a line using graphics library.
 */

#include <graphics.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    // Initialize graphics driver and mode
    int gd = DETECT, gm;
    int errorcode;
    char successMsg[] = "Line drawn successfully!";
    char exitMsg[] = "Press any key to exit...";
    
    // Initialize graphics system
    initgraph(&gd, &gm, (char *)"");
    
    // Check for any graphics errors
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
        printf("Graphics initialized successfully!\n");
        printf("If you don't see the graphics window, check your taskbar.\n");
        printf("The window might be minimized or behind other windows.\n");
    }
    
    // Get screen dimensions
    int maxX = getmaxx();
    int maxY = getmaxy();
    
    // Calculate line coordinates (centered horizontally, 1/3 from top)
    int startX = maxX / 4;
    int endX = (maxX * 3) / 4;
    int y = maxY / 3;
    
    // Draw the line
    line(startX, y, endX, y);
    
    // Display instructions
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    outtextxy(10, 10, successMsg);
    outtextxy(10, 30, exitMsg);
    
    // Wait for user input
    getch();
    
    // Clean up
    closegraph();
    return 0;
}
