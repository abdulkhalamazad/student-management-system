# Unit Test Plan

## Student Manager System

Version: 1.0
Author: Abdul Khalam Azad

---

# 1. Introduction

This document describes the **unit testing strategy** for the Student Manager System.

Unit testing verifies the correctness of individual software components in isolation.
The purpose of these tests is to ensure that each module behaves according to the system requirements defined in the Software Requirements Specification (SRS).

The unit tests are designed to detect defects early in the development process and ensure reliable behavior of core system functionality.

---

# 2. Scope

Unit testing focuses on verifying the behavior of internal software components independently from the user interface.

The primary component tested is:

StudentManager

This component contains the core business logic responsible for:

* managing student records
* validating input data
* modifying student attributes
* handling persistence operations

Supporting data structures such as the Student class are also indirectly verified through these tests.

---

# 3. Testing Objectives

The objectives of unit testing include:

* verifying correctness of individual operations
* validating input constraints
* confirming correct error handling
* detecting boundary condition failures
* ensuring predictable behavior of core logic

Unit testing helps confirm that each software unit behaves according to its specification before system-level integration.

---

# 4. Test Environment

The unit test suite is implemented using the **GoogleTest framework**.

GoogleTest provides a structured environment for defining test cases, executing them automatically, and verifying expected results.

### Required Components

* C++17 compatible compiler
* GoogleTest library
* POSIX-compatible build environment

Unit tests are compiled and executed using the project test scripts.

---

# 5. Unit Under Test

The following modules are tested through unit tests.

| Module         | Description                              |
| -------------- | ---------------------------------------- |
| StudentManager | Core logic for student record management |
| Student        | Data representation for student records  |

The Application component is not unit tested directly because it primarily handles user interaction.

Application behavior is instead verified through **integration testing**.

---

# 6. Test Strategy

Unit tests are implemented to verify each operation independently.

Tests are organized to validate:

* correct behavior
* invalid input handling
* boundary conditions
* error conditions

Each test verifies a specific function and checks the returned status or resulting data.

---

# 7. Test Categories

The unit tests cover several categories of behavior.

---

## 7.1 Student Retrieval Tests

These tests verify that stored student records can be accessed correctly.

Examples include:

* retrieving existing student attributes
* verifying returned data values

---

## 7.2 Student Addition Tests

These tests validate the add_student operation.

Test scenarios include:

* successful student insertion
* duplicate identifier detection
* invalid name input
* invalid classroom values
* invalid age values
* invalid grade input
* capacity overflow handling

---

## 7.3 Student Deletion Tests

Deletion tests verify correct removal of student records.

Test scenarios include:

* successful deletion
* deletion with invalid identifier

---

## 7.4 Attribute Modification Tests

The system supports modification of several student attributes.

These tests verify:

* edit_name operation
* edit_classroom operation
* edit_age operation
* edit_grade operation

Test scenarios include both successful updates and invalid modification attempts.

---

## 7.5 Validation Function Tests

Validation functions are tested independently to ensure that input rules are enforced correctly.

These tests verify:

* name validation
* classroom validation
* age validation
* grade validation

---

## 7.6 Boundary Condition Tests

Boundary tests verify correct system behavior at limits.

Examples include:

* maximum student capacity
* string length limits
* numeric range boundaries

These tests ensure the system behaves predictably under extreme conditions.

---

## 7.7 Persistence Tests

Persistence tests verify that student data is written to and read from storage correctly.

Test scenarios include:

* writing records to storage
* loading stored records during initialization

These tests ensure data consistency across application executions.

---

# 8. Test Execution

Unit tests are executed using the provided script.

Example command:

```bash
./scripts/run_unit_tests.sh
```

The test runner automatically executes all defined test cases and reports the results.

---

# 9. Test Results

GoogleTest reports the results of each test case.

Possible outcomes include:

* test passed
* test failed

Test failures indicate a deviation from expected behavior and must be investigated.

---

# 10. Test Maintenance

Unit tests must be updated whenever system functionality changes.

Developers should ensure that:

* new features include corresponding unit tests
* modified behavior is reflected in updated tests
* obsolete tests are removed

Maintaining accurate tests ensures continued system reliability.

---

# 11. Traceability

Unit tests correspond directly to requirements defined in the Software Requirements Specification.

This traceability ensures that system requirements are verified through automated testing.

The mapping between requirements and tests is documented in the **Traceability Matrix**.

---

# 12. Conclusion

Unit testing plays a critical role in ensuring the reliability of the Student Manager System.

By verifying individual components independently, the test suite helps detect defects early and ensures that core system logic behaves as intended.

Combined with integration testing and static analysis, unit testing contributes to the overall robustness of the system.

---

End of Document

