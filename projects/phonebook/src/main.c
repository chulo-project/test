#include <stdio.h>
#include "../include/menu.h"
#include "../include/utils.h"
#include "../include/file_ops.h"

int main() {
    set_console_color();
    ensure_data_directory();
    verify_password();
    reset_console_color();
    return 0;
}
