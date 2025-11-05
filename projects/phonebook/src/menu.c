#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/menu.h"
#include "../include/utils.h"
#include "../include/contact.h"

void display_welcome_animation(void)
{
    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Authorized Person Only", 1);
}

void verify_password(void)
{
    const char CORRECT_PASSWORD[20] = "asmin";
    char user_password[20];

    display_welcome_animation();

    while (1)
    {
        get_password(user_password);

        if (strcmp(user_password, CORRECT_PASSWORD) == 0)
        {
            set_cursor_position(18, 7);
            printf("CORRECT PASSWORD\t");
            sleep_ms(1000);
            display_menu();
            break;
        }
        else
        {
            set_cursor_position(18, 7);
            printf("Incorrect password. Please try again.\t");
            sleep_ms(1000);
            set_cursor_position(18, 5);
            printf("                                        ");
            set_cursor_position(18, 7);
            printf("                                        ");
            set_cursor_position(18, 5);
        }
    }
}

void display_menu(void)
{
    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Phonebook Application", 1);

    set_cursor_position(0, 5);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 1. Add New Contact");
    set_cursor_position(0, 8);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 2. Search Contact");
    set_cursor_position(0, 11);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 3. List All Contacts");
    set_cursor_position(0, 14);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 4. Modify Contact");
    set_cursor_position(0, 17);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 5. Delete Contact");
    set_cursor_position(0, 20);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 6. Exit");

    char choice;
    int error_encountered = 0;
    do
    {
        if (error_encountered)
        {
            set_cursor_position(0, 26);
            printf("                                                                ");
            error_encountered = 0;
        }

        set_cursor_position(0, 23);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Enter your choice: ");

        choice = getch();
        fflush(stdin);

        switch (choice)
        {
        case '1':
            add_contact();
            return;
        case '2':
            search_contact();
            return;
        case '3':
            list_contacts();
            return;
        case '4':
            modify_contact();
            return;
        case '5':
            delete_contact();
            return;
        case '6':
            display_credits();
            return;
        default:
            error_encountered = 1;
            set_cursor_position(0, 26);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Invalid option. Press any key to try again...");
            getch();
        }
    } while (1);
}

void display_credits(void)
{
    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Phonebook Application", 1);

    set_cursor_position(0, 4);

    char developer_message[] = " PROGRAMMED BY ASMIN BHATTARAI ";
    int developer_msg_length = strlen(developer_message);

    printf("\xB3");
    for (int i = 0; i <= 21; i++)
    {
        sleep_ms(1);
        printf("\xDB");
    }

    for (int i = 0; i <= developer_msg_length; i++)
    {
        sleep_ms(2);
        printf("%c", developer_message[i]);
    }

    for (int i = 0; i <= 21; i++)
    {
        sleep_ms(1);
        printf("\xDB");
    }
    printf("\xB3");

    int y_position = 6;
    for (int i = 3; i > 0; i--)
    {
        set_cursor_position(0, y_position);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Exiting in %d", i);
        for (int j = 0; j < i; j++)
        {
            printf(".");
        }
        sleep_ms(1000);
        y_position += 2;
    }

    clear_screen();
    exit(0);
}
