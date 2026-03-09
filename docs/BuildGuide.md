# Build Guide

## 1. Introduction

This document describes the procedure for building the **Student Manager System** from source.

The build process compiles the C++ application, produces the executable binary, and optionally builds and executes the unit and integration test suites.

This guide is intended for developers and maintainers who need to build the project locally.

---

# 2. Build Environment

The system is designed to be portable across POSIX-compatible systems.

Supported environments include:

* Linux
* macOS
* Windows (using WSL or MinGW)

The build process relies on standard C++ tooling and shell scripts.

---

# 3. System Requirements

The following tools must be installed before building the project.

## Compiler

A compiler supporting **C++17 or newer** is required.

Recommended compilers:

* GCC 10+
* Clang 12+

Example verification:

```bash
g++ --version
```

---

## GoogleTest Framework

GoogleTest is required for running the unit and integration tests.

Installation example (Ubuntu/Debian):

```bash
sudo apt install libgtest-dev
```

After installation, ensure the library is available to the linker.

---

## POSIX Shell

The build system uses shell scripts located in the `scripts/` directory.

A POSIX-compatible shell such as **bash** is required.

Verify installation:

```bash
bash --version
```

---

# 4. Repository Structure

The build process expects the repository to follow the project structure below.

```
student-manager/
│
├── include/        Header files
├── src/            Source files
├── tests/          Test implementations
├── scripts/        Build and automation scripts
├── docs/           Project documentation
├── files/          Persistent storage files
│
└── README.md
```

---

# 5. Build Process

The primary build script compiles the application sources and generates the executable.

Run the build script:

```bash
./scripts/build.sh
```

The script performs the following steps:

1. Creates the build directory if it does not exist
2. Compiles all source files
3. Links the final executable
4. Places the binary in the `build/` directory

---

# 6. Build Output

After a successful build, the executable will be located at:

```
build/student_manager
```

The program can be executed using:

```bash
./build/student_manager
```

---

# 7. Running Unit Tests

Unit tests validate the behavior of individual system components.

To build and run unit tests:

```bash
./scripts/run_unit_tests.sh
```

The script will:

1. Compile the unit test suite
2. Link the GoogleTest framework
3. Execute all tests

Test results will be printed to the terminal.

---

# 8. Running Integration Tests

Integration tests verify the interaction between multiple system components.

To build and run integration tests:

```bash
./scripts/run_integration_tests.sh
```

Integration tests simulate command-line input streams and verify application output.

---

# 9. Clean Build

To remove generated binaries and build artifacts, execute:

```bash
./scripts/clean.sh
```

This removes the `build/` directory and forces a fresh rebuild during the next compilation.

---

# 10. Troubleshooting

## Compiler Not Found

If the compiler cannot be found, ensure it is installed and available in the system PATH.

Example check:

```bash
which g++
```

---

## GoogleTest Linking Errors

If the linker cannot find GoogleTest libraries, verify that the following libraries are installed:

* gtest
* gtest_main

On Linux systems they are typically located in:

```
/usr/lib
```

---

## Permission Denied on Scripts

If the shell scripts are not executable, update permissions:

```bash
chmod +x scripts/*.sh
```

---

# 11. Recommended Build Practices

Developers should follow these practices when building the project:

* perform clean builds before major testing
* rebuild after modifying header files
* run both unit and integration tests after changes

Maintaining consistent build procedures helps ensure reliable and reproducible results.

---

# 12. Future Build Improvements

Future versions of the project may include additional build system features such as:

* CMake build configuration
* automated static analysis
* code coverage reports
* continuous integration pipelines

These enhancements would further improve maintainability and development workflow.

---

# 13. Contact

Project Author
**Abdul Khalam Azad**

For development workflow information, refer to the **Developer Guide**.

