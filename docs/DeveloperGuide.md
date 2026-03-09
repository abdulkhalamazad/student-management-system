# Developer Guide

## 1. Introduction

This document provides guidance for developers contributing to the **Student Manager System**.
It describes the architecture, development workflow, coding practices, testing strategy, and extension guidelines for the project.

The system is implemented in **modern C++** using defensive programming principles inspired by **MISRA C++ style safety practices**.
The goal of the project is to demonstrate reliable, deterministic, and maintainable software design.

Developers modifying the system must ensure that changes preserve the following characteristics:

* deterministic behavior
* explicit error handling
* safe memory usage
* maintainable architecture
* test coverage

---

# 2. Development Philosophy

The project follows several engineering principles commonly used in safety-critical or embedded systems.

## Deterministic Memory Usage

The system avoids dynamic memory allocation.
All buffers and containers use fixed sizes to ensure predictable memory behavior.

Benefits:

* prevents runtime memory fragmentation
* simplifies failure analysis
* ensures predictable execution

---

## Defensive Programming

All external inputs are validated before use.
Invalid inputs must never propagate into the internal state of the system.

Examples include:

* validating string length
* validating numeric ranges
* checking null pointers
* checking file operations

---

## Explicit Error Handling

The system uses **enumerated status codes** to represent operation results.

Typical examples include:

* successful operation
* invalid input
* invalid identifier
* overflow conditions
* file errors

This approach avoids exceptions and makes error states explicit.

---

## Separation of Responsibilities

Each module in the system has a clearly defined responsibility.

Modules must remain independent and loosely coupled.

---

# 3. Repository Structure

The repository follows a conventional modular layout.

```
student-manager/
│
├── include/
│   Public header files
│
├── src/
│   Source code implementation
│
├── tests/
│   Unit and integration tests
│
├── scripts/
│   Build and automation scripts
│
├── docs/
│   Project documentation
│
├── files/
│   Persistent storage files
│
└── README.md
```

---

# 4. Module Overview

## Application Module

Responsibilities:

* user interaction
* command line input processing
* output formatting
* invoking business logic

The application module does not perform data validation beyond input sanitation.

Business rules must remain inside the **StudentManager module**.

---

## StudentManager Module

Responsibilities:

* maintaining the student list
* validating data
* enforcing unique identifiers
* performing edit operations
* managing persistence

This module represents the **core business logic** of the system.

---

## Student Module

The `Student` class represents an individual student record.

Attributes include:

* ID
* Name
* Classroom
* Age
* Grade

The class provides controlled access to its data through structured return values.

---

# 5. Data Storage

Student records are stored in a CSV file located in the `files/` directory.

Example format:

```
ID,NAME,CLASSROOM,AGE,GRADE
1,John,10,15,A
```

The file is read during application initialization and written back during program termination.

Developers modifying the storage format must update:

* parsing logic
* writing logic
* associated tests

---

# 6. Development Workflow

The typical development workflow is:

```
1. Create feature branch
2. Implement code changes
3. Add or update unit tests
4. Run all tests
5. Verify integration behavior
6. Commit changes
7. Merge into main branch
```

Developers must ensure that **all tests pass before merging code**.

---

# 7. Building the Project

To build the application:

```
./scripts/build.sh
```

The compiled executable will be placed in the `build/` directory.

---

# 8. Running Tests

## Unit Tests

Unit tests verify individual components.

```
./scripts/run_unit_tests.sh
```

Unit tests focus on:

* validation logic
* student operations
* boundary conditions

---

## Integration Tests

Integration tests verify complete system behavior.

```
./scripts/run_integration_tests.sh
```

These tests simulate user interaction with the command-line interface.

---

# 9. Coding Guidelines

Developers contributing to the project must follow these coding rules.

## General Rules

* Avoid dynamic memory allocation
* Avoid global mutable state
* Validate all inputs
* Use explicit fixed-width integer types
* Avoid undefined behavior
* Prefer deterministic control flow

---

## Naming Conventions

### Classes

Use PascalCase.

Example:

```
StudentManager
Application
Student
```

---

### Functions

Use descriptive names indicating behavior.

Example:

```
add_student
delete_student
edit_name
```

---

### Variables

Use descriptive lower-case names.

Example:

```
current_index
student_count
classroom
```

---

## Constants

Constants must be declared using `constexpr` where possible.

---

# 10. Extending the System

When adding new functionality:

1. Identify the correct module.
2. Add necessary declarations in header files.
3. Implement logic in the source file.
4. Add corresponding unit tests.
5. Update documentation if required.

Example extension features may include:

* search functionality
* student sorting
* additional validation rules

---

# 11. Testing Requirements

All new functionality must include tests.

Testing should cover:

* valid input
* invalid input
* boundary conditions
* error states

Tests should remain deterministic and independent.

---

# 12. Documentation Updates

When modifying the system, developers must update relevant documentation files including:

* architecture document
* design document
* traceability matrix
* test plan

Documentation must remain synchronized with implementation.

---

# 13. Version Control Practices

Developers should follow common version control practices:

* atomic commits
* meaningful commit messages
* branch-based development
* code review before merging

Example commit message format:

```
feat: add student validation logic
fix: handle malformed CSV entries
test: add unit test for edit operations
```

---

# 14. Maintenance Guidelines

When maintaining the system:

* prioritize stability
* preserve backward compatibility
* maintain test coverage
* avoid introducing unnecessary dependencies

Any change affecting system behavior must be validated through tests.

---

# 15. Contact

Project Author:
**Abdul Khalam Azad**

For questions regarding architecture or development workflow, refer to the documentation in the `docs/` directory.

