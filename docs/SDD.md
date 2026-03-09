# Software Design Document (SDD)

## Student Manager System

Version: 1.0
Author: Abdul Khalam Azad

---

# 1. Introduction

This document describes the **detailed design of the Student Manager System**.

The Software Design Document defines how the system architecture is implemented through software components, classes, data structures, and algorithms.

The purpose of this document is to provide a clear understanding of:

* internal module design
* class responsibilities
* interaction between components
* data management strategies
* validation mechanisms
* error handling mechanisms

The design emphasizes reliability, maintainability, and predictable runtime behavior.

---

# 2. Design Goals

The system design is guided by the following principles.

### Deterministic Execution

The system avoids dynamic memory allocation and uses fixed-size buffers to ensure predictable memory behavior.

### Defensive Programming

All inputs and external data sources are validated before being processed.

### Explicit Error Reporting

All operations return status values representing the result of the operation.

### Modular Design

The system is composed of independent modules with clearly defined responsibilities.

### Testability

The design allows components to be tested independently through unit tests.

---

# 3. System Components

The system is composed of three main software components.

| Component      | Responsibility                               |
| -------------- | -------------------------------------------- |
| Application    | User interaction and command processing      |
| StudentManager | Business logic and student record management |
| Student        | Representation of individual student records |

---

# 4. Class Design

## 4.1 Application Class

### Purpose

The Application class acts as the **entry point for user interaction**.

It manages the command-line interface and invokes operations in the business logic layer.

### Responsibilities

* display menu options
* collect user input
* invoke operations on StudentManager
* display results or error messages
* terminate the application safely

### Public Interface

Typical operations include:

* running the application loop
* viewing student records
* adding a student
* editing student details
* deleting a student
* exiting the system

---

## 4.2 StudentManager Class

### Purpose

The StudentManager class represents the **core business logic component** of the system.

It manages the internal list of student records and performs validation and modification operations.

### Responsibilities

* loading student data from storage
* managing the student collection
* validating input values
* ensuring uniqueness of student identifiers
* performing add/edit/delete operations
* writing updated records to storage

### Data Members

The class maintains an internal fixed-size array containing student objects.

It also maintains a counter representing the number of stored records.

### Core Operations

| Operation      | Description                |
| -------------- | -------------------------- |
| add_student    | adds a new student record  |
| delete_student | removes an existing record |
| edit_name      | modifies student name      |
| edit_classroom | modifies classroom value   |
| edit_age       | modifies student age       |
| edit_grade     | modifies student grade     |
| write_back     | writes records to storage  |

---

## 4.3 Student Class

### Purpose

The Student class represents a **single student record**.

It encapsulates student attributes and provides controlled access to those attributes.

### Attributes

| Attribute | Description               |
| --------- | ------------------------- |
| id        | unique student identifier |
| name      | student name              |
| classroom | classroom number          |
| age       | student age               |
| grade     | academic grade            |

### Responsibilities

* store student data
* ensure safe copying of string buffers
* provide structured access to attributes

---

# 5. Data Structures

## Student Collection

The system maintains a fixed-size collection of students.

Characteristics:

* static size limit
* deterministic memory usage
* constant access time

Each element represents a student object.

---

# 6. Data Flow

The following sequence illustrates how operations propagate through the system.

Example: Adding a Student

```text
User Input
     |
     v
Application
     |
     v
StudentManager.add_student()
     |
     v
Validation Logic
     |
     v
Student Object Creation
     |
     v
Stored in Student Collection
```

---

# 7. Input Validation Design

Input validation is performed within the **StudentManager component**.

Validation functions verify the correctness of input data before modifications are applied.

Examples include:

* validating student name length
* validating classroom range
* validating age range
* validating grade length

Invalid inputs result in appropriate error status codes.

---

# 8. Storage Design

Persistent storage is implemented using a CSV file.

### Storage Format

Each record contains:

```text
ID,NAME,CLASSROOM,AGE,GRADE
```

Example record:

```text
1,John,10,15,A
```

### Storage Operations

Two primary storage operations exist:

**Load Operation**

Executed during system initialization to populate the student collection.

**Write Operation**

Executed during system shutdown to persist the updated collection.

---

# 9. Error Handling Design

All operations return explicit status values representing the outcome.

Examples include:

| Status            | Meaning                              |
| ----------------- | ------------------------------------ |
| DONE              | operation successful                 |
| INVALID_INPUT     | provided data is invalid             |
| INVALID_ID        | specified student ID does not exist  |
| ID_ALREADY_EXISTS | duplicate identifier detected        |
| OVERFLOW_ERROR    | capacity limit exceeded              |
| MALFORMED_CSV     | storage file contains invalid format |
| WRITE_ERROR       | storage write operation failed       |

This design ensures that error conditions are handled explicitly by the caller.

---

# 10. Algorithm Design

## Add Student

Steps:

1. validate input fields
2. verify that ID is unique
3. check collection capacity
4. create student object
5. append object to collection

---

## Delete Student

Steps:

1. search for student ID
2. shift remaining elements
3. decrease collection size

---

## Edit Student Attribute

Steps:

1. locate student record
2. validate new input
3. create updated student object
4. replace existing record

---

# 11. Testing Considerations

The design supports automated testing through two test categories.

### Unit Tests

Unit tests verify individual operations such as:

* validation functions
* add/delete operations
* edit operations

### Integration Tests

Integration tests simulate full application behavior and verify user interaction flows.

---

# 12. Maintainability

The design allows new features to be added with minimal modifications.

Possible extensions include:

* search functionality
* sorting records
* additional student attributes
* configurable storage path

These features can be implemented primarily within the StudentManager component.

---

# 13. Conclusion

The Student Manager System design provides a modular structure that clearly separates user interaction, business logic, and data representation.

The design ensures reliable data handling, predictable execution behavior, and strong validation mechanisms.

This structure supports maintainability, extensibility, and comprehensive testing.

---

End of Document

