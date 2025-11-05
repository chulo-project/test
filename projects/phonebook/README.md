# Phonebook Application

A command-line phonebook application written in C that allows users to manage contacts efficiently. The application features a beautiful text-based UI with animations and cross-platform support.

*Building and running steps is follow up of [main README](../../README.md#getting-started) and applicable for windows only. But the project itself should be runnable on any platform (Linux, macOS and Windows).*

*This phonebook application is a command-line tool and does not include encryption for stored data. For production use with sensitive information, additional security measures should be implemented. This is made as a first semester undergraduate project and **NOT FOR PRODUCTION USE**.*

## Table of Contents

- [Features](#features)
- [Project Structure](#project-structure)
- [Building and Running](#building-and-running)
- [Usage](#usage)

## Features

- **Password Protection**: Secure access with simple authentication
- **Contact Management**:
  - Add, search, list, modify, and delete contacts
  - Input validation and duplicate prevention
  - Pagination for better navigation
- **User Interface**: Animated text-based UI with cross-platform support
- **Data Persistence**: Binary file storage for efficient access

## Project Structure

```
.
├── data/                 # Data storage directory
├── include/              # Header files
│   ├── contact.h         # Contact structure and declarations
│   ├── menu.h            # Menu function declarations
│   ├── utils.h           # Utility function declarations
│   └── file_ops.h        # File operation declarations
├── src/                  # Source files
│   ├── main.c            # Program entry point
│   ├── contact.c         # Contact management functions
│   ├── menu.c            # Menu and UI functions
│   ├── utils.c           # Utility functions
│   └── file_ops.c        # File operations
├── build_and_run.bat     # Powershell script to build, run and cleanup project (windows-only)
└── README.md             # Project documentation (this file)
```

## Building and Running

Run the [powershell script](./build_and_run.bat).

## Usage

After launching the application:

1. Enter the password to access the system (default: `asmin`)
2. Use the menu to navigate through different options:
   - 1: Add New Contact
   - 2: Search Contact
   - 3: List All Contacts
   - 4: Modify Contact
   - 5: Delete Contact
   - 6: Exit

*To change the default password, modify the `CORRECT_PASSWORD` constant in the `verify_password()` function in [Menu C file](./src/menu.c).*

---

Happy Coding! :)
