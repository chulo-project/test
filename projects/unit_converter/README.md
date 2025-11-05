# Unit Converter

A command-line unit converter program written in C that provides a clean, modular interface for converting various units of measurement. The application features a user-friendly text-based UI with cross-platform support.

*Building and running steps is follow up of [main README](../../README.md#getting-started) and applicable for windows only. But the project itself should be runnable on any platform (Linux, macOS and Windows).*

*This unit converter is a command-line tool designed for educational purposes. While it provides accurate conversions (at the time of writing this code), it may not be suitable for critical applications requiring high precision or real-time exchange rates.*

## Table of Contents

- [Features](#features)
- [Project Structure](#project-structure)
- [Building and Running](#building-and-running)
- [Usage](#usage)

## Features

- **Multiple Conversion Types**:
  - Temperature (Celsius, Fahrenheit, Kelvin)
  - Currency (USD, EUR, NPR)
  - Mass (Kilograms, Pounds, Dharni, Pao)
  - Length (Meters, Feet, Kilometers, Miles, Centimeters)
  - Time (Hours, Minutes, Days)
- **User Interface**:
  - Clean text-based UI with decorative elements
  - Cross-platform compatible display
  - Clear navigation menus
  - Input validation and error handling
- **Modular Design**:
  - Separate modules for each conversion type
  - Easy to extend with new conversion types
  - Reusable utility functions
- **Cross-Platform Support**: Works on both Windows and Unix-like systems

## Project Structure

```
.
├── include/
│   ├── utils.h        # Common utility functions and constants
│   └── converters.h   # Converter function declarations
├── src/
│   ├── main.c         # Main program entry point
│   ├── utils.c        # Utility function implementations
│   ├── temperature.c  # Temperature converter
│   ├── currency.c     # Currency converter
│   ├── mass.c         # Mass converter
│   ├── length.c       # Length converter
│   └── time.c         # Time converter
├── build_and_run.bat  # Powershell script to build, run and cleanup project (windows-only)
└── README.md          # Project documentation (this file)
```

## Building and Running

Run the [powershell script](./build_and_run.bat).

## Usage

After launching the application:

1. Use the main menu to select the type of conversion:
   - 1: Temperature Conversion
   - 2: Currency Conversion
   - 3: Mass Conversion
   - 4: Length Conversion
   - 5: Time Conversion
   - 6: Exit

2. Follow the submenu prompts for specific conversions
3. Enter values when prompted
4. View the conversion results
5. Press Enter to continue
6. Choose to perform another conversion or return to main menu

---

Happy Coding! :)
