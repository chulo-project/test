#ifndef UTILS_H
#define UTILS_H

// Platform-specific includes
#ifdef _WIN32
    #include <conio.h>
    #include <windows.h>
    #include <direct.h>
    #define CREATE_DIR(path) _mkdir(path)
#else
    #include <termios.h>
    #include <unistd.h>
    #include <fcntl.h>
    #include <sys/types.h>
    #define CREATE_DIR(path) mkdir(path, 0755)
#endif

// Utility functions
void clear_screen(void);
void sleep_ms(int milliseconds);
void set_cursor_position(int x, int y);
void set_console_color(void);
void reset_console_color(void);
void display_animated_header(const char* message, int animate);
int get_password(char* user_password);

#ifndef _WIN32
int getch(void);
#endif

#endif // UTILS_H
