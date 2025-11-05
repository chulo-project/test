#ifndef CONTACT_H
#define CONTACT_H

// Contact structure
struct Contact {
    char name[100];
    char address[100];
    char email[100];
    char gender[8];
    char phone_number[20];
};

// Contact management functions
void add_contact(void);
void search_contact(void);
void list_contacts(void);
void modify_contact(void);
void delete_contact(void);

// Contact validation functions
int is_valid_phone_number(const char* phone);
int is_duplicate_number(const char* phone_number);

#endif // CONTACT_H
