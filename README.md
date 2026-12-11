# Student Grade Analyzer — Unit Testing Practice

CodeOrbit Tech | Software Development Internship | Task 5

## Overview
This C++17 project extracts the grading and performance-summary logic from the earlier Task 3 Student Record Manager into independently testable functions. The original grade thresholds and pass mark (50) are preserved. Input validation and an explicit empty-summary result are added for predictable behavior.

## Technologies
C++17, GCC/G++, Boost.Test (header-only runner), gcov, Git and GitHub Actions.

## Setup and usage (Windows PowerShell)
Open this folder in VS Code. A working g++ compiler is required.

```powershell
g++ -std=c++17 main.cpp src/grade.cpp -o grade_demo.exe
.\grade_demo.exe
```
Enter `95 50 30` to see grades, average and pass/fail counts.

### Run automated tests
Install Boost headers once using the MSYS2 terminal matching your compiler environment. For UCRT64 use:

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-boost
```
For MINGW64 use `mingw-w64-x86_64-boost` instead. If Boost is already installed, skip this step. Return to VS Code PowerShell:

```powershell
g++ -std=c++17 tests/test_grade.cpp src/grade.cpp -o unit_tests.exe
.\unit_tests.exe --report_level=detailed
```
If headers are not found, check `where.exe g++` and install Boost for that compiler environment. No Boost library linking is needed.

### Linux
Install `g++` and `libboost-test-dev` on Debian/Ubuntu, then:

```bash
g++ -std=c++17 tests/test_grade.cpp src/grade.cpp -o unit_tests
./unit_tests --report_level=detailed
```

## Testing and coverage
See [TEST_REPORT.md](TEST_REPORT.md) and [TEST_RESULTS.txt](TEST_RESULTS.txt). GitHub Actions automatically runs the tests on pushes and pull requests.

## Repository link
Replace this line with the actual GitHub repository URL before submission.

## Project layout
- `src/grade.hpp`, `src/grade.cpp`: reusable business logic
- `main.cpp`: interactive demonstration
- `tests/test_grade.cpp`: Boost.Test test suite
- `TEST_REPORT.md`: coverage scope and results
- `TEST_RESULTS.txt`: captured test runner output
- `.github/workflows/tests.yml`: continuous integration
