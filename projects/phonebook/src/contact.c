#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "../include/contact.h"
#include "../include/utils.h"
#include "../include/menu.h"
#include "../include/file_ops.h"

// Contact validation functions
int is_valid_phone_number(const char* phone) {
    int len = strlen(phone);
    
    if (len < 7 || len > 15) {
        return 0;
    }
    
    int start = (phone[0] == '+') ? 1 : 0;
    
    for (int i = start; i < len; i++) {
        if (!isdigit(phone[i])) {
            return 0;
        }
    }
    
    return 1;
}

int is_duplicate_number(const char* phone_number) {
    FILE* temp_file = fopen("data/phonebook.bin", "rb");
    if (temp_file == NULL) {
        return 0;
    }

    struct Contact temp_contact;
    while (fread(&temp_contact, sizeof(struct Contact), 1, temp_file) == 1) {
        if (strcmp(temp_contact.phone_number, phone_number) == 0) {
            fclose(temp_file);
            return 1;
        }
    }
    fclose(temp_file);
    return 0;
}

// Contact management functions
void add_contact(void) {
    static int add_contact_is_first_entry = 1;
    
    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Add New Contact", add_contact_is_first_entry);

    FILE* contact_file;
    struct Contact new_contact;

    contact_file = fopen("data/phonebook.bin", "ab");
    
    if (contact_file == NULL) {
        set_cursor_position(0, 5);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Error: Unable to create or open the contact file.");
        getch();
        return;
    }

    do {
        set_cursor_position(0, 5);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Phone Number:");
        set_cursor_position(26, 5);
        printf("                              ");
        set_cursor_position(26, 5);
        scanf("%s", new_contact.phone_number);
        fflush(stdin);

        if (!is_valid_phone_number(new_contact.phone_number)) {
            set_cursor_position(0, 7);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Error: Invalid phone number format!");
            set_cursor_position(0, 9);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to try again...");
            getch();
            set_cursor_position(0, 7);
            printf("                                                  ");
            set_cursor_position(0, 9);
            printf("                                                  ");
            continue;
        }

        if (is_duplicate_number(new_contact.phone_number)) {
            set_cursor_position(0, 7);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Error: This phone number already exists!");
            set_cursor_position(0, 9);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to try again...");
            getch();
            set_cursor_position(0, 7);
            printf("                                                  ");
            set_cursor_position(0, 9);
            printf("                                                  ");
            continue;
        }
        break;
    } while(1);

    set_cursor_position(0, 7);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Name:");
    set_cursor_position(26, 7);
    scanf("%99[^\n]%*c", new_contact.name);
    fflush(stdin);

    set_cursor_position(0, 9);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Address:");
    set_cursor_position(26, 9);
    scanf("%99[^\n]%*c", new_contact.address);
    fflush(stdin);

    set_cursor_position(0, 11);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Gender:");
    set_cursor_position(26, 11);
    scanf("%7[^\n]%*c", new_contact.gender);
    fflush(stdin);

    set_cursor_position(0, 13);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Email:");
    set_cursor_position(26, 13);
    scanf("%99[^\n]%*c", new_contact.email);
    fflush(stdin);

    fwrite(&new_contact, sizeof(struct Contact), 1, contact_file);
    fclose(contact_file);

    set_cursor_position(0, 15);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Contact added successfully!");
    set_cursor_position(0, 17);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Do you want to add another contact?");
    set_cursor_position(0, 19);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press 'Y' for yes: ");
    
    char user_choice = tolower(getch());
    if (user_choice == 'y') {
        add_contact_is_first_entry = 0;
        add_contact();
    } else {
        add_contact_is_first_entry = 1;
        display_menu();
    }
}

void search_contact(void) {
    static int search_contact_is_first_entry = 1;
    FILE* contact_file;
    
    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Search Contact", search_contact_is_first_entry);

    if (!check_phonebook_file(&contact_file, "rb", 1)) {
        search_contact_is_first_entry = 1;
        display_menu();
        return;
    }

    set_cursor_position(0, 5);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 1. Search by Name");
    set_cursor_position(0, 7);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 2. Search by Phone Number");
    set_cursor_position(0, 9);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 3. Search by Email");
    set_cursor_position(0, 11);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB 4. Return to Menu");
    
    set_cursor_position(0, 13);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Enter your choice: ");

    struct Contact current_contact;
    char search_name[100];
    char search_email[100];
    char search_phone[20];
    int contact_found = 0;
    char choice = getch();
    fflush(stdin);

    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Search Contact", 0);
    
    set_cursor_position(0, 5);
    switch(choice) {
        case '1':
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Enter name to search: ");
            scanf("%99[^\n]%*c", search_name);
            fflush(stdin);
            break;
        case '2':
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Enter phone number to search: ");
            scanf("%s", search_phone);
            fflush(stdin);
            break;
        case '3':
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Enter email to search: ");
            scanf("%99[^\n]%*c", search_email);
            fflush(stdin);
            break;
        case '4':
            display_menu();
            return;
        default:
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Invalid choice!");
            set_cursor_position(0, 7);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to try again...");
            getch();
            search_contact_is_first_entry = 0;
            search_contact();
            return;
    }

    while (fread(&current_contact, sizeof(struct Contact), 1, contact_file) == 1) {
        if ((choice == '1' && strcmp(current_contact.name, search_name) == 0) ||
            (choice == '2' && strcmp(current_contact.phone_number, search_phone) == 0) ||
            (choice == '3' && strcmp(current_contact.email, search_email) == 0)) {
            
            int y_position = 7;
            contact_found = 1;
            y_position = display_contact_details(&current_contact, y_position, "Contact found!");

            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Found your desired contact?");
            y_position += 2;

            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press 'Y' to stop searching: ");

            char user_choice = tolower(getch());
            fflush(stdin);

            if (user_choice == 'y') {
                break;
            }

            y_position = 7;
            contact_found = 0;
            for (int i = 0; i < 8; i++) {
                set_cursor_position(0, y_position);
                printf("                                                             ");
                y_position += 2;
            }
        }
    }

    fclose(contact_file);

    if (!contact_found) {
        set_cursor_position(0, 7);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Contact does not exist.");
    }

    set_cursor_position(0, contact_found ? 23 : 9);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press 'S' to search again: ");
    
    choice = tolower(getch());
    if (choice == 's') {
        search_contact();
    }

    display_menu();
}

void list_contacts(void) {
    static int list_contacts_is_first_entry = 1;
    FILE* contact_file;
    
    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Contact List", list_contacts_is_first_entry);

    if (!check_phonebook_file(&contact_file, "rb", 1)) {
        list_contacts_is_first_entry = 1;
        display_menu();
        return;
    }

    struct Contact current_contact;
    int contacts_found = 0;

    int y_position = 5;
    while (fread(&current_contact, sizeof(struct Contact), 1, contact_file) == 1) {
        if (y_position >= 20) {
            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key for next page...");
            getch();
            clear_screen();
            set_cursor_position(0, 2);
            display_animated_header("Contact List", 0);
            y_position = 5;
        }

        y_position = display_contact_details(&current_contact, y_position, NULL);
        y_position += 1;
        contacts_found = 1;
    }

    if (!contacts_found) {
        set_cursor_position(0, 7);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB No contacts found in the phonebook.");
        y_position = 9;
    }

    fclose(contact_file);
    list_contacts_is_first_entry = 0;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to return to menu...");
    getch();
    display_menu();
}

void modify_contact(void) {
    static int modify_contact_is_first_entry = 1;
    FILE* contact_file;
    
    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Modify Contact", modify_contact_is_first_entry);

    if (!check_phonebook_file(&contact_file, "rb", 1)) {
        modify_contact_is_first_entry = 1;
        display_menu();
        return;
    }

    struct Contact current_contact;
    struct Contact updated_contact;
    char search_phone[20];
    int contact_found = 0;

    set_cursor_position(0, 5);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Enter phone number to modify: ");
    scanf("%s", search_phone);
    fflush(stdin);

    int y_position = 7;
    while (fread(&current_contact, sizeof(struct Contact), 1, contact_file) == 1) {
        if (strcmp(current_contact.phone_number, search_phone) == 0) {
            contact_found = 1;
            y_position = display_contact_details(&current_contact, y_position, "Current Details:");
            break;
        }
    }

    if (!contact_found) {
        set_cursor_position(0, 7);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Contact does not exist.");
        set_cursor_position(0, 9);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press 'M' to modify another contact: ");
        char choice = tolower(getch());
        
        if (choice == 'm') {
            modify_contact_is_first_entry = 0;
            modify_contact();
        }

        modify_contact_is_first_entry = 1;
        display_menu();
        return;
    }

    y_position += 2;
    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Enter New Details:");
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB New Name: ");
    set_cursor_position(32, y_position);
    scanf("%99[^\n]%*c", updated_contact.name);
    fflush(stdin);
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB New Address: ");
    set_cursor_position(32, y_position);
    scanf("%99[^\n]%*c", updated_contact.address);
    fflush(stdin);
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB New Gender: ");
    set_cursor_position(32, y_position);
    scanf("%7[^\n]%*c", updated_contact.gender);
    fflush(stdin);
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB New Email: ");
    set_cursor_position(32, y_position);
    scanf("%99[^\n]%*c", updated_contact.email);
    fflush(stdin);
    y_position += 2;

    char new_phone[20];
    do {
        set_cursor_position(0, y_position);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB New Phone Number: ");
        set_cursor_position(32, y_position);
        printf("                              ");
        set_cursor_position(32, y_position);
        scanf("%s", new_phone);
        fflush(stdin);

        if (!is_valid_phone_number(new_phone)) {
            y_position += 2;
            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Error: Invalid phone number format!");
            y_position += 2;
            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to try again...");
            getch();
            y_position -= 4;
            continue;
        }

        if (strcmp(new_phone, search_phone) != 0 && is_duplicate_number(new_phone)) {
            y_position += 2;
            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Error: Phone number already exists!");
            y_position += 2;
            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to try again...");
            getch();
            y_position -= 4;
            continue;
        }
        break;
    } while (1);

    strcpy(updated_contact.phone_number, new_phone);
    y_position += 2;

    rewind(contact_file);
    FILE* temp_file = fopen("temp.bin", "wb");

    while (fread(&current_contact, sizeof(struct Contact), 1, contact_file) == 1) {
        if (strcmp(current_contact.phone_number, search_phone) == 0) {
            fwrite(&updated_contact, sizeof(struct Contact), 1, temp_file);
        } else {
            fwrite(&current_contact, sizeof(struct Contact), 1, temp_file);
        }
    }

    fclose(contact_file);
    fclose(temp_file);

    contact_file = fopen("data/phonebook.bin", "wb");
    temp_file = fopen("temp.bin", "rb");

    while (fread(&current_contact, sizeof(struct Contact), 1, temp_file) == 1) {
        fwrite(&current_contact, sizeof(struct Contact), 1, contact_file);
    }

    fclose(contact_file);
    fclose(temp_file);
    remove("temp.bin");

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Contact modified successfully!");
    y_position += 2;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press 'M' to modify another contact: ");
    
    char choice = tolower(getch());
    if (choice == 'm') {
        modify_contact_is_first_entry = 0;
        modify_contact();
    }

    modify_contact_is_first_entry = 1;
    display_menu();
}

void delete_contact(void) {
    static int delete_contact_is_first_entry = 1;
    FILE* contact_file;
    
    clear_screen();
    set_cursor_position(0, 2);
    display_animated_header("Delete Contact", delete_contact_is_first_entry);

    if (!check_phonebook_file(&contact_file, "rb", 1)) {
        delete_contact_is_first_entry = 1;
        display_menu();
        return;
    }

    struct Contact current_contact;
    char search_phone[20];
    int contact_found = 0;

    set_cursor_position(0, 5);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Enter phone number to delete: ");
    scanf("%s", search_phone);
    fflush(stdin);

    int y_position = 7;
    while (fread(&current_contact, sizeof(struct Contact), 1, contact_file) == 1) {
        if (strcmp(current_contact.phone_number, search_phone) == 0) {
            contact_found = 1;
            y_position = display_contact_details(&current_contact, y_position, "Contact Found:");

            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Are you sure you want to delete this contact?");
            y_position += 2;
            set_cursor_position(0, y_position);
            printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press 'Y' to confirm deletion: ");

            char confirm = tolower(getch());
            fflush(stdin);
            if (confirm != 'y') {
                set_cursor_position(0, y_position + 2);
                printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Deletion cancelled.");
                set_cursor_position(0, y_position + 4);
                printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press any key to return to menu...");
                getch();
                fclose(contact_file);
                delete_contact_is_first_entry = 1;
                display_menu();
                return;
            }
            break;
        }
    }

    if (!contact_found) {
        set_cursor_position(0, 7);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Contact does not exist.");
        set_cursor_position(0, 9);
        printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press 'D' to try another deletion: ");
        
        char choice = tolower(getch());
        if (choice == 'd') {
            delete_contact_is_first_entry = 0;
            delete_contact();
        }
        
        delete_contact_is_first_entry = 1;
        display_menu();
        return;
    }

    rewind(contact_file);
    FILE* temp_file = fopen("temp.bin", "wb");

    while (fread(&current_contact, sizeof(struct Contact), 1, contact_file) == 1) {
        if (strcmp(current_contact.phone_number, search_phone) != 0) {
            fwrite(&current_contact, sizeof(struct Contact), 1, temp_file);
        }
    }

    fclose(contact_file);
    fclose(temp_file);

    contact_file = fopen("data/phonebook.bin", "wb");
    temp_file = fopen("temp.bin", "rb");

    while (fread(&current_contact, sizeof(struct Contact), 1, temp_file) == 1) {
        fwrite(&current_contact, sizeof(struct Contact), 1, contact_file);
    }

    fclose(contact_file);
    fclose(temp_file);
    remove("temp.bin");

    set_cursor_position(0, y_position + 2);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Contact deleted successfully!");
    y_position += 4;

    set_cursor_position(0, y_position);
    printf("\xB3\xDB\xDB\xDB\xDB\xDB\xDB\xDB\xDB Press 'D' to delete another contact: ");
    
    char choice = tolower(getch());
    if (choice == 'd') {
        delete_contact_is_first_entry = 0;
        delete_contact();
    }

    delete_contact_is_first_entry = 1;
    display_menu();
}
