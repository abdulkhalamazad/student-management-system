# Software Requirements Specification (SRS)

## Student Manager System

Version: 1.0
Author: Abdul Khalam Azad

---

# 1. Introduction

## 1.1 Purpose

This document specifies the functional and non-functional requirements for the **Student Manager System**.

The purpose of this system is to provide a reliable mechanism for managing student records through a command-line interface while ensuring safe handling of user input and persistent storage of student data.

This document serves as a reference for developers, maintainers, and testers involved in the project.

---

## 1.2 Scope

The Student Manager System is a command-line application that allows users to manage a collection of student records.

The system provides functionality for:

* creating student records
* modifying student attributes
* deleting student records
* viewing stored records
* persisting data between executions

Student data is stored in a CSV file and loaded during application startup.

The system is designed with reliability and predictability in mind, emphasizing deterministic behavior and explicit error handling.

---

## 1.3 Definitions and Terminology

| Term       | Definition                                              |
| ---------- | ------------------------------------------------------- |
| CLI        | Command Line Interface                                  |
| Record     | A stored student entry containing student attributes    |
| CSV        | Comma-Separated Values file used for persistent storage |
| Validation | Verification that input satisfies expected constraints  |

---

## 1.4 Intended Audience

This document is intended for:

* software developers
* maintainers
* testers
* reviewers

It provides a clear definition of system behavior and requirements.

---

## 1.5 References

* ISO/IEC C++ Standard
* MISRA C++ guidelines
* IEEE Software Requirements Specification guidelines

---

# 2. Overall Description

## 2.1 Product Perspective

The Student Manager System is a **standalone command-line application**.

The system consists of three primary components:

1. Application Interface
2. Business Logic Manager
3. Student Data Model

The application interacts with users via a terminal and stores persistent data in a CSV file.

---

## 2.2 Product Functions

The system provides the following capabilities:

* display all stored student records
* add a new student
* modify an existing student record
* delete a student record
* persist data to file storage

---

## 2.3 User Characteristics

The expected users are individuals familiar with basic command-line interaction.

Users are expected to:

* enter numeric selections
* provide textual data for student attributes

The system performs validation to prevent invalid data entry.

---

## 2.4 Constraints

The system operates under the following constraints:

* student records are stored in fixed-size buffers
* no dynamic memory allocation is used
* input data must satisfy predefined validation rules
* persistent storage format must remain CSV-compatible

---

## 2.5 Assumptions and Dependencies

Assumptions:

* the application runs in an environment with standard input/output streams
* the storage file is accessible for reading and writing

Dependencies:

* C++17 compatible compiler
* operating system supporting file I/O

---

# 3. Functional Requirements

Each requirement is uniquely identified to enable traceability.

---

## 3.1 Student Record Management

### REQ-001: Add Student

The system shall allow the user to add a new student record.

The user must provide:

* student ID
* name
* classroom
* age
* grade

---

### REQ-002: Unique Student Identifier

The system shall ensure that each student ID is unique.

If an ID already exists, the system shall reject the operation.

---

### REQ-003: View Students

The system shall allow the user to view all stored student records.

Each record shall display the attributes associated with the student.

---

### REQ-004: Edit Student Name

The system shall allow modification of a student's name using the student ID.

---

### REQ-005: Edit Student Classroom

The system shall allow modification of the classroom value of a student.

---

### REQ-006: Edit Student Age

The system shall allow modification of the age attribute.

---

### REQ-007: Edit Student Grade

The system shall allow modification of the grade attribute.

---

### REQ-008: Delete Student

The system shall allow removal of a student record using the student ID.

---

### REQ-009: Data Persistence

The system shall store student records in a persistent storage file.

Data shall be written to the storage file when the application exits.

---

### REQ-010: Data Loading

The system shall load existing student records from storage during application initialization.

---

# 4. Input Validation Requirements

The system must validate all user inputs.

### REQ-011

Student name must be non-empty and within the maximum allowed length.

---

### REQ-012

Student classroom must be within a valid numeric range.

---

### REQ-013

Student age must be within a valid numeric range.

---

### REQ-014

Student grade must be within the maximum permitted string length.

---

### REQ-015

Malformed storage data shall be detected and rejected during parsing.

---

# 5. Non-Functional Requirements

## 5.1 Reliability

The system must prevent undefined behavior through strict validation and controlled memory usage.

---

## 5.2 Maintainability

The software shall be modular and organized into clearly separated components.

---

## 5.3 Determinism

The system shall avoid dynamic memory allocation and use fixed-size buffers to ensure predictable runtime behavior.

---

## 5.4 Testability

The system shall support automated testing through unit and integration test suites.

---

## 5.5 Portability

The system shall compile on platforms supporting a C++17 compliant compiler.

---

# 6. Data Requirements

Each student record contains the following attributes:

| Field     | Description       |
| --------- | ----------------- |
| ID        | Unique identifier |
| Name      | Student name      |
| Classroom | Class number      |
| Age       | Age value         |
| Grade     | Academic grade    |

---

# 7. Error Handling Requirements

The system shall provide explicit status results for operations.

Possible error conditions include:

* invalid input
* duplicate identifiers
* invalid record identifiers
* malformed storage file
* storage write failures

---

# 8. Future Enhancements

Future improvements may include:

* student search functionality
* sorting capabilities
* additional record attributes
* configurable storage paths

These enhancements are outside the scope of the current specification.

---

# 9. Approval

This document defines the baseline requirements for the Student Manager System.

Any modifications to system functionality must be reflected by updating this document.

---

End of Document

