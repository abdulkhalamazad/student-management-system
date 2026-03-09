# Student Manager (MISRA-Oriented C++ System)

A deterministic, safety-oriented student record management system implemented in modern C++ with a **MISRA-inspired engineering mindset**.

This project demonstrates defensive programming practices used in embedded and mission-critical software development. The implementation prioritizes **deterministic behavior, strict input validation, fixed memory usage, and explicit error handling**.

The system manages student records through a command-line interface and stores data persistently using a CSV file.

---

# Overview

The Student Manager provides functionality to:

* Add new student records
* Edit existing student attributes
* Delete student records
* View all students
* Persist records to storage

The application is designed with clear separation between **application logic**, **business logic**, and **data representation**, ensuring maintainability and testability.

---

# Automation Scripts

The project provides several shell scripts to simplify common development tasks.

These scripts ensure that the project is built and tested using a consistent configuration.

All scripts are located in the `scripts/` directory.

## Build the Application

Compile the main application:

```
./scripts/build.sh
```

This command compiles the source files and places the executable in the `build/` directory.

---

## Run Unit Tests

Execute the automated unit tests:

```
./scripts/run_unit_tests.sh
```

This script compiles the unit test suite using GoogleTest and runs all tests.

---

## Run Integration Tests

Execute the integration test suite:

```
./scripts/run_integration_tests.sh
```

Integration tests simulate application behavior and verify system workflows.

---

## Clean Build Artifacts

Remove generated binaries and temporary files:

```
./scripts/clean.sh
```

This restores the repository to a clean state by removing the `build/` directory and other generated artifacts.

---

## Script Permissions

On Unix-based systems the scripts may need executable permissions.

To enable execution:

```
chmod +x scripts/*.sh
```

After this step the scripts can be executed directly.


# Key Design Goals

This project follows several engineering principles commonly used in safety-critical software systems.

### Deterministic Behavior

The system avoids dynamic memory allocation and uses fixed-size buffers to guarantee predictable memory usage.

### Defensive Programming

All user inputs are validated before processing, and invalid states are prevented through explicit checks.

### Explicit Error Handling

Operations return status values through enumerated types rather than relying on exceptions.

### Separation of Concerns

The system is organized into distinct components responsible for specific responsibilities.

### Testability

Unit and integration tests are implemented using **GoogleTest** to verify both component behavior and full application interaction.

---

# System Architecture

The system follows a layered design.

```
Application Layer
       │
           ▼
StudentManager (Business Logic)
       │
           ▼
Student (Data Model)
       │
           ▼
CSV File Storage
```

### Application Layer

Handles user interaction through a command-line interface.

Responsibilities include:

* Reading user input
* Displaying results
* Invoking business logic operations

The application execution begins in `main()` which instantiates the application controller and runs the CLI loop .

---

### Business Logic Layer

The **StudentManager** component:

* Manages the student collection
* Performs validation checks
* Prevents duplicate IDs
* Maintains internal data structures
* Handles persistence to CSV storage

---

### Data Model

The **Student** class represents an immutable student record with the following attributes:

* Student ID
* Name
* Classroom
* Age
* Grade

The implementation ensures safe copying of string buffers and controlled data access through credential structures.

---

# Features

### Add Student

Create a new student record with validated attributes.

### Edit Student

Modify existing student information including:

* Name
* Classroom
* Age
* Grade

### Delete Student

Remove a student record permanently.

### View Students

Display all existing records.

### Persistent Storage

Records are stored in a CSV file and loaded at application startup.

---

# Project Structure

```
student-manager/
│
├── include/
│   ├── application.hpp
│   ├── student.hpp
│   ├── StudentManager.hpp
│   └── enum_class.hpp
│
├── src/
│   ├── main.cpp
│   ├── Application.cpp
│   ├── student.cpp
│   └── StudentManager.cpp
│
├── tests/
│   ├── Unit_test.cpp
│   └── Integration_test.cpp
│
├── scripts/
│   ├── build.sh
│   ├── run_unit_tests.sh
│   └── run_integration_tests.sh
│
├── docs/
│   └── project documentation
│
├── files/
│   └── data.csv
│
└── README.md
```

---

# Build Instructions

### Requirements

The following tools are required:

* C++17 compatible compiler
* GoogleTest
* POSIX shell environment

---

### Build the Application

Run:

```
./scripts/build.sh
```

The executable will be generated inside the `build/` directory.

---

# Running Tests

## Unit Tests

Unit tests verify individual components such as `StudentManager`.

Run:

```
./scripts/run_unit_tests.sh
```

These tests validate:

* input validation
* student addition
* deletion logic
* editing functionality
* boundary conditions
* persistence behavior

---

## Integration Tests

Integration tests simulate full application behavior by redirecting `stdin` and `stdout`.

Run:

```
./scripts/run_integration_tests.sh
```

These tests verify:

* CLI interaction flow
* user input handling
* complete application lifecycle
* error messaging

---

# Data Storage Format

Student records are stored in CSV format.

```
ID,NAME,CLASSROOM,AGE,GRADE
```

Example:

```
1,John,10,15,A
2,Alice,9,14,B
```

The system loads this file at startup and writes back modifications when exiting.

---

# Error Handling

All operations return explicit status codes defined through enumerations.

Typical status results include:

* `DONE`
* `INVALID_INPUT`
* `INVALID_ID`
* `ID_ALREADY_EXISTS`
* `OVERFLOW_ERROR`
* `MALFORMED_CSV`
* `WRITE_ERROR`

This approach improves reliability and ensures predictable control flow.

---

# Testing Strategy

The testing framework includes two categories.

### Unit Tests

Validate individual class behavior in isolation.

### Integration Tests

Validate end-to-end application interaction.

Tests simulate user input streams and verify program output.

---

# Safety and Reliability Practices

The implementation incorporates several defensive programming techniques:

* Fixed buffer sizes
* Range validation for numeric inputs
* String length constraints
* Controlled file I/O operations
* Explicit error reporting
* No dynamic memory allocation

These practices align with design principles used in embedded and safety-critical environments.

---

# Future Improvements

Potential enhancements include:

* static analysis integration
* code coverage reporting
* continuous integration pipeline
* configuration driven storage paths
* improved input sanitization

---

# Author

**Abdul Khalam Azad**
Electronics and Communication Engineer

---

# License

This project is intended for educational and demonstration purposes.

