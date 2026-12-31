# ASSIGNMENT 1 – CITY SMART-PARKING WALLET SYSTEM

## Student Details

- **Name:** D.S. Tharuniya Priya
- **Register Number:** 192511317
- **Department:** Computer Science and Engineering
- **Institution:** SIMATS Engineering
- **Course Outcome:** CO1
- **Assignment:** Design, Implement and Validate the Fee Logic of a City Smart-Parking Wallet System
- **Submission Date:** 31-12-2026

## GitHub Repository

https://github.com/tharu-ui/OOP-with-C-

## Objective

To analyse, design, implement and validate a City Smart-Parking Wallet System using C++. This assignment covers object-oriented programming, C++ tokens, constants, data types, type conversions, operators, control structures, input/output operations and parking fee calculations.

## Software Requirements

- **Programming Language:** C++
- **Compiler:** GCC (g++)
- **Standard:** C++17
- **Compilation Command:**

```bash
g++ -std=c++17 -Wall -Wextra filename.cpp -o program
```

- **Execution Command (Windows):**

```bash
program.exe
```

## Assignment Tasks

| Task | Description | Files |
|---|---|---|
| Task 1 | Object-Oriented Analysis | Theory and design |
| Task 2 | Tokens and Constants | `constants.cpp` |
| Task 3 | Data Types and Compatibility | `data_types.cpp`, `money_precision.cpp` |
| Task 4 | Implicit Conversions | `implicit_conversions.cpp` |
| Task 5 | Operators and Precedence | `operators_precedence.cpp` |
| Task 6 | Control Structures | `control_structures.cpp` |
| Task 7 | Procedural vs Object-Oriented Programming | `procedural_wallet.cpp`, `oop_wallet.cpp` |
| Task 8 | Input and Output | `safe_input_report.cpp` |
| Task 9 | Implementation and Testing | `parking_fee_exact.cpp` |
| Task 10 | Expectation vs Execution | `task10.cpp` |
| Task 11 | Final Recommendation | `task11.cpp` |
| Task 12 | Day-4 Design Challenge | `task12.cpp` |

## Folder Structure

```text
OOP-with-C-/
│
├── Task01/
│   └── Object-Oriented Analysis
│
├── Task02/
│   └── constants.cpp
│
├── Task03/
│   ├── data_types.cpp
│   └── money_precision.cpp
│
├── Task04/
│   └── implicit_conversions.cpp
│
├── Task05/
│   └── operators_precedence.cpp
│
├── Task06/
│   └── control_structures.cpp
│
├── Task07/
│   ├── procedural_wallet.cpp
│   └── oop_wallet.cpp
│
├── Task08/
│   └── safe_input_report.cpp
│
├── Task09/
│   └── parking_fee_exact.cpp
│
├── Task10/
│   └── task10.cpp
│
├── Task11/
│   └── task11.cpp
│
├── Task12/
│   └── task12.cpp
│
└── README.md
```

## How to Compile and Run

Open the terminal in the respective task folder.

**Example – Task 10:**

```bash
g++ -std=c++17 -Wall -Wextra task10.cpp -o task10
task10.exe
```

**Example – Task 11:**

```bash
g++ -std=c++17 -Wall -Wextra task11.cpp -o task11
task11.exe
```

**Example – Task 12:**

```bash
g++ -std=c++17 -Wall -Wextra task12.cpp -o task12
task12.exe
```

For other tasks, use the corresponding source filename and executable name.

## Key Concepts Applied

- Classes and objects
- Encapsulation and object-oriented design
- C++ tokens, keywords and identifiers
- `const` and `constexpr`
- Data types and type compatibility
- Implicit type conversions
- Arithmetic, relational and logical operators
- Operator precedence
- Conditional statements and loops
- Procedural and object-oriented programming
- Safe input handling and formatted output
- Integer-based monetary calculations
- Enumerations and centralised rate tables
- Wallet balance validation
- Peak-hour surcharge and weekend discount
- Monthly parking permit logic

## Testing and Validation

The programs are tested using suitable inputs and outputs to verify:

- Correct vehicle-based parking fee calculation.
- Correct application of peak-hour surcharge.
- Proper handling of weekend discounts.
- Minimum wallet balance validation.
- Handling of invalid inputs.
- Accurate monetary calculations using integer paise.
- Handling of large session totals and integer limits.
- Monthly permit and vehicle-category logic.

## Conclusion

All twelve tasks address the design and implementation of the City Smart-Parking Wallet System using C++. The assignment demonstrates the practical application of programming fundamentals and object-oriented concepts. The final design improves code organisation, monetary accuracy, validation and extensibility for additional parking features.
