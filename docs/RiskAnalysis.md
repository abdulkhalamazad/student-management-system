# Risk Analysis

## Student Manager System

Version: 1.0
Author: Abdul Khalam Azad

---

# 1. Introduction

This document describes the **risk analysis for the Student Manager System**.

Risk analysis identifies potential issues that may affect system reliability, correctness, or maintainability.
By identifying these risks early, appropriate mitigation strategies can be implemented.

The purpose of this document is to:

* identify potential system risks
* evaluate their possible impact
* describe mitigation strategies implemented in the system

Risk analysis improves system robustness and supports safe system evolution.

---

# 2. Risk Assessment Methodology

Each risk is evaluated based on two factors:

| Factor     | Description                        |
| ---------- | ---------------------------------- |
| Likelihood | Probability of the issue occurring |
| Impact     | Severity of the issue if it occurs |

Risks are categorized using qualitative levels such as:

* Low
* Medium
* High

Mitigation strategies are defined to reduce either the likelihood or the impact of identified risks.

---

# 3. Identified Risks

---

# 3.1 Invalid User Input

### Description

Users may enter invalid or unexpected input through the command-line interface.

Examples include:

* non-numeric values where numbers are expected
* invalid menu selections
* empty input fields

### Impact

Invalid input could lead to incorrect behavior or application failure if not handled properly.

### Likelihood

High

### Mitigation

The system performs input validation before processing user data.

Examples include:

* validation of numeric inputs
* validation of string lengths
* validation of acceptable value ranges

Invalid inputs are rejected without modifying system state.

---

# 3.2 Duplicate Student Identifiers

### Description

Users may attempt to create multiple student records using the same identifier.

### Impact

Duplicate identifiers could cause ambiguity when modifying or deleting records.

### Likelihood

Medium

### Mitigation

The system verifies identifier uniqueness before adding new records.

If a duplicate identifier is detected, the operation is rejected.

---

# 3.3 Storage File Corruption

### Description

The persistent storage file may become corrupted or contain malformed data.

Possible causes include:

* manual file editing
* partial file writes
* external file modification

### Impact

Malformed data may prevent correct parsing of stored records.

### Likelihood

Low

### Mitigation

The system validates CSV records during parsing and detects malformed entries.

Invalid data is rejected to prevent corruption of the internal data structures.

---

# 3.4 Buffer Overflow

### Description

String inputs exceeding expected limits could cause buffer overflow if not properly handled.

### Impact

Buffer overflow may cause memory corruption or undefined behavior.

### Likelihood

Low

### Mitigation

The system uses fixed-size buffers and explicitly checks string lengths before copying data.

Input exceeding defined limits is rejected.

---

# 3.5 Data Loss During Application Exit

### Description

If the application fails while writing the storage file, student data could be lost.

### Impact

Loss of stored student records.

### Likelihood

Low

### Mitigation

File operations are validated to ensure successful writes.

Error conditions are reported if storage operations fail.

---

# 3.6 Maximum Capacity Reached

### Description

The student list has a fixed capacity.

Attempting to exceed this limit could result in overflow errors.

### Impact

New student records cannot be added.

### Likelihood

Low

### Mitigation

The system checks capacity limits before inserting new records.

If capacity is reached, the operation is rejected with an appropriate error status.

---

# 4. Risk Summary

| Risk                    | Likelihood | Impact | Mitigation            |
| ----------------------- | ---------- | ------ | --------------------- |
| Invalid user input      | High       | Medium | Input validation      |
| Duplicate identifiers   | Medium     | Medium | ID uniqueness checks  |
| Storage file corruption | Low        | High   | CSV validation        |
| Buffer overflow         | Low        | High   | Fixed-size buffers    |
| Data loss during exit   | Low        | Medium | File operation checks |
| Capacity overflow       | Low        | Low    | Capacity validation   |

---

# 5. Residual Risk

Residual risk refers to risks that remain after mitigation strategies have been implemented.

The residual risks in this system are considered acceptable due to:

* strong validation mechanisms
* defensive programming practices
* structured testing approach
* deterministic memory usage

These measures significantly reduce the likelihood of system failures.

---

# 6. Future Risk Mitigation

Future improvements could further reduce risks.

Possible enhancements include:

* automated backup of storage files
* transaction-based storage writes
* improved validation of external file modifications
* integration of additional static analysis tools

These improvements may further increase system reliability.

---

# 7. Conclusion

The Student Manager System incorporates several defensive programming techniques to mitigate potential risks.

Through input validation, controlled memory usage, and explicit error handling, the system minimizes the likelihood of common software failures.

The risks identified in this document are considered manageable within the scope of the current system design.

---

End of Document

