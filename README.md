# C Programming Practical (CSC110)

Welcome to the C Programming Practical repository! This repository contains all the assignments, lab exercises and projects I completed during the C programming course (B.Sc. CSIT First Semester, Bhaktapur Multiple Campus, Batch 2078).

*Installation steps is mostly applicable for Windows only. But code files should be runnable on any platform (Linux, macOS and Windows).*

## Repository Structure

```bash
.
├── assignments/          # Programming assignments
│   ├── assignment-1/     # Assignment 1 with solutions
│   ├── assignment-2/     # Assignment 2 with solutions
│   └── ...               # More assignments
├── docs/                 # Documentations
│   └── index.md          # Landing document page
├── labs/                 # Lab exercises
│   ├── lab-1/            # Lab 1 with solutions
│   ├── lab-2/            # Lab 2 with solutions
│   └── ...               # More labs
├── projects/             # Projects
│   ├── project-1/        # Project 1
│   ├── project-2/        # Project 2
│   └── ...               # More projects
└── README.md             # This file
```

## Contents

- [Assignments](assignments/)
- [Labs](labs/)
- [Projects](projects/)

## Getting Started

1. Download [MinGW Package Download and Installation Tool](https://sourceforge.net/projects/mingw/files/Installer/).
2. Run downloaded `mingw-get-setup` and install MinGW.
3. Mark `mingw32-base` and `mingw32-gcc-g++` and click `Installation` on menu bar > `Apply Changes` > `Apply`.
4. Copy bin path within MinGW folder (e.g. `C:\MinGW\bin`).
5. Search and open `Edit the system environment variables`.
6. Click `Environment Variables` > `Path` > `Edit` > `New`.
7. Paste path copied in step (4).
8. Click `OK` > `OK` > `OK`.
9. Run `gcc --version` and `g++ --version` on command prompt to verify installation.
10. Download [VS Code Installer](https://code.visualstudio.com/docs/?dv=win64user).
11. Run downloaded `VSCodeUserSetup-x64-*.exe` as admin.
12. Accept the agreement and **check the box `Add to Path`** (this helps your computer find VS Code).
13. Keep clicking `Next`, `Install` or `Finish`.
14. Run `VS Code` and add essential extensions (`Extensions` icon is present in left sidebar with 4 boxes, 1 tilted):
    - C/C++ Extension
    - Code Runner Extension
15. Click `Manage` icon present in bottom left of screen (looks like gear) > `Settings`.
16. Search "Run in Terminal" and "Save File Before Run" and mark them.
17. Now, code files in this repo can be run easily by selecting required file and clicking on `Run Code` icon (looks like play button) on top right.

## How to Use

1. Each assignment and lab folder contains:
   - `questions.md`: Problem statements
   - `.c`: Solution C files
2. Project folders each have their own `README.md` for more details.
3. Follow the order: Assignments 1-7 > Labs 1-8 > Projects.

## Author

Programmed by Asmin Bhattarai

## License

This repository is open source and available under the [MIT License](LICENSE).

---

Happy Coding! :)
