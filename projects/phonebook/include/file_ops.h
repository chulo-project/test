#ifndef FILE_OPS_H
#define FILE_OPS_H

#include <stdio.h>
#include "contact.h"

// File operation functions
void ensure_data_directory(void);
int check_phonebook_file(FILE** file_ptr, const char* mode, int show_error);
int display_contact_details(const struct Contact* contact, int y_position, const char* header);

#endif // FILE_OPS_H
