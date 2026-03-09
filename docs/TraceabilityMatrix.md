# Requirements Traceability Matrix (RTM)

## Student Manager System

Version: 1.0
Author: Abdul Khalam Azad

---

# 1. Introduction

This document provides a **Requirements Traceability Matrix (RTM)** for the Student Manager System.

Traceability ensures that:

* every system requirement is implemented
* every requirement is verified through testing
* system design elements correspond to defined requirements

Traceability supports reliable software development and simplifies verification activities.

The matrix links the following artifacts:

* Software Requirements Specification (SRS)
* Use Case Specification
* Software Design Document (SDD)
* Source Code Components
* Automated Tests

---

# 2. Traceability Strategy

Traceability is maintained across the following development stages.

```
Requirements
     ↓
Use Cases
     ↓
Design
     ↓
Implementation
     ↓
Tests
```

Each requirement defined in the SRS is mapped to:

* a use case
* a design component
* source code modules
* corresponding tests

---

# 3. Traceability Matrix

| Requirement ID | Description                   | Use Case | Design Component              | Code Module    | Verification                   |
| -------------- | ----------------------------- | -------- | ----------------------------- | -------------- | ------------------------------ |
| REQ-001        | Add student record            | UC-02    | StudentManager.add_student    | StudentManager | Unit Tests                     |
| REQ-002        | Enforce unique student ID     | UC-02    | StudentManager validation     | StudentManager | Unit Tests                     |
| REQ-003        | View stored students          | UC-01    | Application view operation    | Application    | Integration Tests              |
| REQ-004        | Edit student name             | UC-03    |
StudentManager.edit_name      | StudentManager | Unit Tests                     |
| REQ-005        | Edit classroom value          | UC-03    | StudentManager.edit_classroom | StudentManager | Unit Tests                     |
| REQ-006        | Edit student age              | UC-03    | StudentManager.edit_age       | StudentManager | Unit Tests                     |
| REQ-007        | Edit student grade            | UC-03    | StudentManager.edit_grade     | StudentManager | Unit Tests                     |
| REQ-008        | Delete student record         | UC-04    | StudentManager.delete_student | StudentManager | Unit Tests                     |
| REQ-009        | Persist data to storage       | UC-05    | Storage write operation       | StudentManager | Unit Tests + Integration Tests |
| REQ-010        | Load stored data at startup   | UC-01    | Storage load operation        | StudentManager | Unit Tests                     |
| REQ-011        | Validate student name         | UC-02    | Validation functions          | StudentManager | Unit Tests                     |
| REQ-012        | Validate classroom value      | UC-02    | Validation functions          | StudentManager | Unit Tests                     |
| REQ-013        | Validate student age          | UC-02    | Validation functions          | StudentManager | Unit Tests                     |
| REQ-014        | Validate grade format         | UC-02    | Validation functions          | StudentManager | Unit Tests                     |
| REQ-015        | Detect malformed storage data | UC-01    | CSV parsing logic             | StudentManager | Unit Tests                     |

---

# 4. Coverage Verification

The traceability matrix confirms that:

* each requirement has an associated design implementation
* each requirement is verified through automated tests

Verification methods include:

* unit testing of business logic
* integration testing of system workflows
* coverage analysis of executed code paths

The current automated test suite achieves approximately **90.1% code coverage**, indicating that most requirements are exercised during testing.

---

# 5. Traceability Maintenance

The traceability matrix must be updated whenever:

* new requirements are introduced
* system behavior changes
* new tests are added
* modules are refactored

Maintaining traceability ensures continued alignment between system requirements, implementation, and verification activities.

---

# 6. Benefits of Traceability

Maintaining requirement traceability provides several advantages:

* ensures requirements are fully implemented
* prevents undocumented functionality
* improves test coverage visibility
* simplifies system verification
* supports maintainability and auditing

Traceability is particularly important in systems that emphasize reliability and structured development processes.

---

# 7. Conclusion

The Requirements Traceability Matrix demonstrates the relationship between system requirements, design components, implementation modules, and automated tests.

By maintaining clear traceability across the development lifecycle, the Student Manager System ensures that system functionality is both implemented and verified in a structured and reliable manner.

---

End of Document

