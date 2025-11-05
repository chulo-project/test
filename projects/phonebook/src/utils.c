#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/utils.h"

void clear_screen(void)
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void sleep_ms(int milliseconds)
{
#ifdef _WIN32
    Sleep(milliseconds);
#else
    usleep(milliseconds * 1000);
#endif
}

#ifndef _WIN32
int getch(void)
{
    struct termios old_terminal, new_terminal;
    int ch;
    tcgetattr(STDIN_FILENO, &old_terminal);
    new_terminal = old_terminal;
    new_terminal.c_lflag &= ~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &new_terminal);
    ch = getchar();
    tcsetattr(STDIN_FILENO, TCSANOW, &old_terminal);
    return ch;
}
#endif

void set_cursor_position(int x, int y)
{
#ifdef _WIN32
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
#else
    printf("\033[%d;%dH", y + 1, x + 1);
#endif
}

void set_console_color(void)
{
#ifdef _WIN32
    system("color B");
#else
    printf("\033[1;36m"); // Cyan color for Unix terminals
#endif
}

void reset_console_color(void)
{
#ifdef _WIN32
    system("color 07"); // Reset to default Windows colors
#else
    printf("\033[0m"); // Reset color for Unix terminals
#endif
}

void display_animated_header(const char *message, int animate)
{
    int msg_length = strlen(message);
    int i;

    printf("\xB3");
    for (i = 0; i <= 15; i++)
    {
        if (animate)
            sleep_ms(1);
        printf("\xDB");
    }

    for (i = 0; i <= msg_length; i++)
    {
        if (animate)
            sleep_ms(2);
        printf(" %c", message[i]);
    }

    for (i = 0; i <= 15; i++)
    {
        if (animate)
            sleep_ms(1);
        printf("\xDB");
    }
    printf("\xB3");
}

int get_password(char *user_password)
{
    set_cursor_position(18, 5);
    printf("Password: ");

    char input_char = 0;
    const char MASK_CHAR = '*';
    int password_length = 0;

    while (input_char != '\n' && input_char != '\r' && password_length < 19)
    {
        input_char = getch();
        fflush(stdin);
        if (input_char != '\n' && input_char != '\r' && input_char != '\b' && input_char != 127)
        {
            printf("%c", MASK_CHAR);
            user_password[password_length] = input_char;
            password_length++;
        }
    }
    user_password[password_length] = '\0';
    return password_length;
}
