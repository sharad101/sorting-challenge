# sortAndFindMedian

This project implements a program that sorts an array of numbers and finds its median, based on the provided pseudocode. The sorting is performed using the merge sort algorithm.

## Problem Statement

Given the following pseudocode:

```
FUNCTION sortAndFindMedian(numbers)
    CALL sort(numbers)
    DEFINE n AS length of numbers
    IF n MOD 2 = 0
        RETURN (numbers[n/2 - 1] + numbers[n/2]) / 2
    ELSE
        RETURN numbers[n/2]
    ENDIF
ENDFUNCTION

FUNCTION sort(numbers)
    // Implement a sorting algorithm (e.g., bubble sort, selection sort, etc.)
    // Sort the 'numbers' array in ascending order
    // Pseudocode for the sorting algorithm is not provided; implement as per your understanding
ENDFUNCTION
```

## Requirements
1. Implement the `sortAndFindMedian` function in a language you are comfortable with.
2. Implement a sorting algorithm as part of the `sort` function. Any sorting algorithm is acceptable.
3. The program should output the median of an array of numbers.
4. Provide a simple user interface for inputting the array of numbers or use predefined test cases.
5. Push your code to a GitHub repository and share the link.

## Solution

This repository contains a C++ implementation using merge sort for sorting. The program prompts the user to enter the number of elements and the elements themselves (separated by spaces), sorts the array, and outputs the median.

### How to Run

1. Open a terminal and navigate to the project directory:
   ```sh
   cd /Users/sharadpatel/Desktop/sortAndFind
   ```
2. Compile the program:
   ```sh
   g++ -o sortAndFind main.cpp
   ```
3. Run the program:
   ```sh
   ./sortAndFind
   ```
4. Follow the prompts. Example input:
   ```
   Enter number of elements: 5
   Enter 5 numbers separated by spaces (e.g., 1 2 3 4 5): 7 2 9 4 6
   ```
   Output:
   ```
   Sorted array: 2 4 6 7 9
   Median: 6
   ```

### Notes
- The program uses merge sort, but you can replace it with any sorting algorithm if desired.
- The user must enter numbers separated by spaces, not commas.

---

**Author:** Sharad Patel
