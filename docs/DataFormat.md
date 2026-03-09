# Data Format Specification

## Student Manager System

Version: 1.0
Author: Abdul Khalam Azad

---

# 1. Introduction

This document defines the **persistent data storage format** used by the Student Manager System.

The system stores student records in a **CSV (Comma-Separated Values) file**.
This file acts as the persistent storage medium for student data between application executions.

The purpose of this document is to describe:

* the structure of stored data
* field definitions
* data validation rules
* file parsing expectations
* error conditions related to malformed data

This specification ensures consistent interpretation of stored data and supports maintainability of the system.

---

# 2. Storage File Location

Student records are stored in a CSV file located in the repository.

Example path:

```text id="pfhlg1"
files/data.csv
```

The file is accessed during:

* application startup (data loading)
* application termination (data persistence)

---

# 3. Record Structure

Each line in the CSV file represents a **single student record**.

The record contains five fields separated by commas.

General format:

```text id="6e12r8"
ID,NAME,CLASSROOM,AGE,GRADE
```

Example record:

```text id="q70hzz"
1,John,10,15,A
```

Each record must contain exactly **five fields**.

---

# 4. Field Definitions

## 4.1 Student ID

| Attribute  | Description                        |
| ---------- | ---------------------------------- |
| Field Name | ID                                 |
| Data Type  | Unsigned integer                   |
| Purpose    | Unique identifier for each student |

Constraints:

* must be numeric
* must be unique within the dataset
* must not exceed the allowed numeric range

---

## 4.2 Student Name

| Attribute  | Description                   |
| ---------- | ----------------------------- |
| Field Name | NAME                          |
| Data Type  | String                        |
| Purpose    | Represents the student's name |

Constraints:

* must not be empty
* must not exceed the maximum allowed length
* must contain valid characters

---

## 4.3 Classroom

| Attribute  | Description      |
| ---------- | ---------------- |
| Field Name | CLASSROOM        |
| Data Type  | Unsigned integer |

Constraints:

* valid classroom values range from **1 to 12**

Values outside this range are considered invalid.

---

## 4.4 Age

| Attribute  | Description      |
| ---------- | ---------------- |
| Field Name | AGE              |
| Data Type  | Unsigned integer |

Constraints:

* valid age values range from **5 to 100**

Values outside this range are rejected during validation.

---

## 4.5 Grade

| Attribute  | Description |
| ---------- | ----------- |
| Field Name | GRADE       |
| Data Type  | String      |

Purpose:

Represents the academic grade assigned to the student.

Constraints:

* must not be empty
* must not exceed the maximum allowed length

---

# 5. Record Parsing Rules

During application startup, the storage file is parsed sequentially.

The parsing process performs the following steps:

1. read each line from the CSV file
2. split the line using comma delimiters
3. validate field count
4. convert numeric fields
5. validate field constraints
6. create a student record

Records that violate validation rules are treated as malformed.

---

# 6. Data Validation

All data read from the CSV file must satisfy validation constraints.

Examples of invalid records include:

* incorrect number of fields
* non-numeric values in numeric fields
* values outside permitted ranges
* duplicate student identifiers

Invalid records may cause the system to report a parsing error.

---

# 7. File Writing Format

When the application terminates, student records are written back to the CSV file.

The writing process ensures that:

* each student record occupies one line
* fields are written in the correct order
* values are separated by commas

Example output:

```text id="n42cyq"
1,John,10,15,A
2,Alice,9,14,B
3,David,11,16,A+
```

---

# 8. File Consistency Requirements

To maintain correct system behavior, the storage file must satisfy the following conditions:

* each line must represent a valid record
* records must contain exactly five fields
* student identifiers must be unique

Violation of these conditions may result in parsing errors.

---

# 9. Error Handling

The system detects and reports errors when encountering malformed data.

Possible error conditions include:

* malformed CSV format
* numeric conversion errors
* invalid field values
* duplicate identifiers

In such cases, the system may reject the affected records.

---

# 10. Future Format Extensions

The data format may evolve to support additional features.

Possible extensions include:

* additional student attributes
* configurable storage formats
* database-based persistence

Any format changes must remain backward compatible or include a migration strategy.

---

# 11. Conclusion

This document defines the CSV-based storage format used by the Student Manager System.

By specifying field definitions, validation rules, and parsing behavior, the data format specification ensures consistent handling of persistent student records across the system.

---

End of Document

