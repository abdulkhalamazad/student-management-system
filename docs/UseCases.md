# Use Case Specification

## Student Manager System

Version: 1.0
Author: Abdul Khalam Azad

---

# 1. Introduction

This document describes the **user interactions supported by the Student Manager System**.

Use cases represent the scenarios in which a user interacts with the system to perform specific operations.
Each use case corresponds to one or more functional requirements defined in the **Software Requirements Specification (SRS)**.

This document helps developers and testers understand the intended system behavior.

---

# 2. Actors

## Primary Actor

**User**

The user interacts with the system through the command-line interface and performs operations on student records.

---

# 3. System Overview

The Student Manager System allows users to manage a collection of student records through a menu-driven command-line interface.

Supported operations include:

* viewing stored students
* adding new students
* editing existing student records
* deleting student records
* exiting the application

All operations are performed through user input and validated by the system before execution.

---

# 4. Use Case List

| Use Case ID | Name             |
| ----------- | ---------------- |
| UC-01       | View Students    |
| UC-02       | Add Student      |
| UC-03       | Edit Student     |
| UC-04       | Delete Student   |
| UC-05       | Exit Application |

---

# 5. Use Case Descriptions

---

# UC-01 View Students

### Description

Allows the user to display all stored student records.

### Primary Actor

User

### Related Requirements

REQ-003

### Preconditions

* The application is running.
* Student records may or may not exist.

### Main Flow

1. The user selects the **View Students** option.
2. The system retrieves all student records.
3. The system displays the list of students.

### Alternative Flow

**A1: No Student Records Exist**

1. The system detects that no student records are available.
2. The system displays an appropriate message indicating that no records exist.

### Postconditions

* The user is returned to the main menu.

---

# UC-02 Add Student

### Description

Allows the user to add a new student record.

### Primary Actor

User

### Related Requirements

REQ-001
REQ-002
REQ-011
REQ-012
REQ-013
REQ-014

### Preconditions

* The application is running.

### Main Flow

1. The user selects the **Add Student** option.
2. The system prompts for student attributes:

   * student ID
   * name
   * classroom
   * age
   * grade
3. The user enters the requested data.
4. The system validates all input fields.
5. If validation succeeds, the student record is added to the system.
6. The system confirms successful creation.

### Alternative Flows

**A1: Duplicate Student ID**

1. The system detects that the ID already exists.
2. The system rejects the operation.
3. The user is notified of the error.

**A2: Invalid Input**

1. The system detects invalid input data.
2. The operation is rejected.
3. The user is informed of the validation error.

### Postconditions

* The student record is stored in the internal list.

---

# UC-03 Edit Student

### Description

Allows the user to modify attributes of an existing student record.

### Primary Actor

User

### Related Requirements

REQ-004
REQ-005
REQ-006
REQ-007

### Preconditions

* The application is running.
* The specified student record exists.

### Main Flow

1. The user selects the **Edit Student** option.
2. The user enters the student ID.
3. The system searches for the matching record.
4. If found, the system asks which attribute should be modified.
5. The user selects the attribute to modify.
6. The system requests the new value.
7. The system validates the input.
8. The system updates the student record.

### Alternative Flows

**A1: Invalid Student ID**

1. The system cannot locate a matching record.
2. The system informs the user that the ID is invalid.

**A2: Invalid Input Value**

1. The system detects invalid input.
2. The modification is rejected.

### Postconditions

* The student record is updated.

---

# UC-04 Delete Student

### Description

Allows the user to remove a student record from the system.

### Primary Actor

User

### Related Requirements

REQ-008

### Preconditions

* The application is running.
* The student record exists.

### Main Flow

1. The user selects the **Delete Student** option.
2. The system prompts for the student ID.
3. The user enters the ID.
4. The system locates the record.
5. The system removes the record from the student list.
6. The system confirms the deletion.

### Alternative Flow

**A1: Student Not Found**

1. The system cannot locate the provided ID.
2. The deletion operation is rejected.

### Postconditions

* The student record is permanently removed.

---

# UC-05 Exit Application

### Description

Allows the user to terminate the application.

### Primary Actor

User

### Related Requirements

REQ-009

### Preconditions

* The application is running.

### Main Flow

1. The user selects the **Exit** option.
2. The system writes all current student records to persistent storage.
3. The application terminates.

### Alternative Flow

**A1: Storage Failure**

1. The system fails to write data to storage.
2. The system reports the error to the user.

### Postconditions

* The application exits.

---

# 6. Traceability Reference

Each use case maps directly to requirements defined in the **Software Requirements Specification (SRS)**.

This traceability ensures that all system behaviors are documented and testable.

---

# 7. Summary

The Student Manager System provides a set of structured user interactions for managing student records.

The use cases defined in this document describe all supported user workflows and will serve as a reference for:

* architecture design
* detailed software design
* test case development
* requirement traceability

---

End of Document

