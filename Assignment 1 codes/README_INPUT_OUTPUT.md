# Assignment 1 – C++ Programs

Compile each file using:
`g++ -std=c++17 -Wall -Wextra filename.cpp -o program`

Run on Windows:
`program.exe`

## Task 1
Theory/design task in the PDF. No separate C++ program is specified.

## Task 2 – constants.cpp
Input: None.
Output:
Two-wheeler rate: 1500 paise
Car rate: 3000 paise
Bus rate: 6000 paise
Surcharge: 25%
Minimum balance: 10000 paise

## Task 3 – data_types.cpp
Input: None.
Output: Prints sizeof values and integer limits. Sizes/ranges depend on compiler/platform.

## Task 3 – money_precision.cpp
Input: None.
Output: Prints the result of repeated double additions and the integer-paise total. The double value may show a small representation error.

## Task 4 – implicit_conversions.cpp
Input: None.
Expected output:
3 3.4
C 69
1 true
s >= u

## Task 5 – operators_precedence.cpp
Input: None.
Expected output:
22 30
11 5 5
5 3
4 1 -4 -1
13

## Task 6 – control_structures.cpp
Input: None; three sessions are already stored in the program.
Expected output:
Fee Rs 30.00 balance Rs 270.00
Fee Rs 112.50 balance Rs 157.50
Denied (low balance) balance Rs 157.50

## Task 7 – procedural_wallet.cpp
Input: None.
Output:
Payment successful
Remaining balance: Rs. 350

## Task 7 – oop_wallet.cpp
Input: None.
Output:
Payment successful
Remaining balance: Rs. 350

## Task 8 – safe_input_report.cpp
Sample input (enter one value at each prompt):
2
3
500

Expected report:
----- PARKING REPORT -----
Parking hours : 3
Parking fee : Rs. 90.00
Wallet balance: Rs. 500.00
Status          : Exit allowed

To test invalid input, enter `abc` for vehicle type, then 2; enter -2 for hours, then 3; then enter 500.

## Task 9 – parking_fee_exact.cpp
Sample input:
2
60
12
500

Expected output:
----- PARKING REPORT -----
Parking hours: 1
Parking fee: Rs. 30.00
Exit allowed
Remaining balance: Rs. 470.00

Peak-hour sample input:
1
60
9
500

Expected output:
----- PARKING REPORT -----
Parking hours: 1
Parking fee: Rs. 18.75
Exit allowed
Remaining balance: Rs. 481.25

Note: Task 9 uses integer paise for the wallet balance so that fractional-rupee fees such as Rs. 18.75 are deducted exactly. This fixes a precision issue in the PDF's sample code, which stores balance as an integer number of rupees and subtracts `fee / 100`.
