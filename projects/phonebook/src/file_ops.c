#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include "../include/file_ops.h"
#include "../include/utils.h"

void ensure_data_directory(void) {
    struct stat st = {0};
    int dir_exists = (stat("data", &st) == 0);
    
    if (!dir_exists) {
        if (CREATE_DIR("data") != 0) {
            clear_screen();
            set_cursor_position(0, 2);
            printf("\xB3");
            for (int i = 0; i <= 15; i++) printf("\xDB");
            printf(" Directory Error ");
            for (int i = 0; i <= 15; i++) printf("\xDB");
            printf("\xB3");
            
            set_cursor_position(0, 5);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Could not create data directory!");
            set_cursor_position(0, 7);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Please ensure you have write permissions.");
            set_cursor_position(0, 9);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to exit...");
            getch();
            exit(1);
        }
    }
    
    if (stat("data", &st) != 0) {
        clear_screen();
        set_cursor_position(0, 2);
        printf("\xB3");
        for (int i = 0; i <= 15; i++) printf("\xDB");
        printf(" Directory Error ");
        for (int i = 0; i <= 15; i++) printf("\xDB");
        printf("\xB3");
        
        set_cursor_position(0, 5);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Data directory is not accessible!");
        set_cursor_position(0, 7);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Please check your file system permissions.");
        set_cursor_position(0, 9);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to exit...");
        getch();
        exit(1);
    }
}

int check_phonebook_file(FILE** file_ptr, const char* mode, int show_error) {
    *file_ptr = fopen("data/phonebook.bin", mode);
    
    int is_empty = 0;
    if (*file_ptr != NULL) {
        fseek(*file_ptr, 0, SEEK_END);
        is_empty = (ftell(*file_ptr) == 0);
        rewind(*file_ptr);
    }

    if (*file_ptr == NULL || is_empty) {
        if (*file_ptr != NULL) {
            fclose(*file_ptr);
            *file_ptr = NULL;
        }
        
        if (show_error) {
            set_cursor_position(0, 5);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB No contacts found!");
            set_cursor_position(0, 7);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Please add a contact first.");
            set_cursor_position(0, 9);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to return to menu...");
            getch();
        }
        return 0;
    }
    return 1;
}

int display_contact_details(const struct Contact* contact, int y_position, const char* header) {
    if (header != NULL) {
        set_cursor_position(0, y_position);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB %s", header);
        y_position += 2;
    }

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Name:");
    set_cursor_position(26, y_position);
    printf("%s", contact->name);
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Address:");
    set_cursor_position(26, y_position);
    printf("%s", contact->address);
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Gender:");
    set_cursor_position(26, y_position);
    printf("%s", contact->gender);
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Email:");
    set_cursor_position(26, y_position);
    printf("%s", contact->email);
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Phone Number:");
    set_cursor_position(26, y_position);
    printf("%s", contact->phone_number);
    y_position += 2;

    return y_position;
}
