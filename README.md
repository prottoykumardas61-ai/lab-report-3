
#  Dynamic Programming

## Project Description
This program counts how many numbers are in a given range [L, R] whose digit sum is equal to a specific value S.

It uses **Digit DP (Dynamic Programming)** to calculate the result efficiently.

## Features
- Takes L, R, and S as input.
- Counts numbers with the required digit sum.
- Uses Dynamic Programming.
- Supports numbers up to 10 digits.

## Technologies Used
- Programming Language: C
- Algorithm: Digit Dynamic Programming

## How to Run
1. Compile the C program.
2. Run the executable file.
3. Enter L, R, and S.

## Example
"C:\Users\Lenovo\OneDrive\Pictures\Pictures\Screenshots\Screenshot 2026-12-17 115316.png"
**Input:**
```text
Enter L, R and S: 1 100 5
```

**Output:**
```text
Count: 6
```

## Algorithm
1. Calculate the digit sum count from 0 to R.
2. Calculate the digit sum count from 0 to L-1.
3. Subtract the second result from the first.

**Formula:**

`Answer = countDigitSum(R, S) - countDigitSum(L-1, S)`

## Author
Prottoy Kumar Das
