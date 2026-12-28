<div align="center">

# C Language: Basics to Advanced

**A structured, hands-on journey through C programming, one problem at a time.**

![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)
![Problems](https://img.shields.io/badge/Problems-173-blue)
![Status](https://img.shields.io/badge/Status-In%20Progress-yellow)

</div>

---

## About

This repository documents my practice of C through 173 practical programming problems. It begins with input, output and operators, and progresses to pointers, dynamic memory allocation and file handling.

## Goals

- Build a strong foundation in C syntax and program logic
- Improve problem-solving through consistent practice
- Understand pointers and memory management
- Write clean, readable and well-tested code

## Roadmap

| # | Topic | Problems | Range | Folder |
|---|-------|:--------:|:-----:|--------|
| 1 | Basic Input, Output & Operators | 10 | 1–10 | `01-basics/` |
| 2 | Decision Making (if, else, switch) | 15 | 11–25 | `02-decision-making/` |
| 3 | Loops & Number Problems | 20 | 26–45 | `03-loops/` |
| 4 | Nested Loops & Patterns | 10 | 46–55 | `04-patterns/` |
| 5 | Functions & Recursion | 10 | 56–65 | `05-functions-recursion/` |
| 6 | One-Dimensional Arrays | 25 | 66–90 | `06-arrays/` |
| 7 | Two-Dimensional Arrays (Matrices) | 15 | 91–105 | `07-matrices/` |
| 8 | Strings | 20 | 106–125 | `08-strings/` |
| 9 | Pointers | 7 | 126–132 | `09-pointers/` |
| 10 | Structures, Unions & Enumerations | 10 | 133–142 | `10-structures-unions-enums/` |
| 11 | Dynamic Memory Allocation | 6 | 143–148 | `11-dynamic-memory/` |
| 12 | File Handling | 10 | 149–158 | `12-file-handling/` |
| 13 | Mixed Practical Challenges | 15 | 159–173 | `13-mixed-challenges/` |

## Repository Structure

Solutions are organized by topic, with one file per problem:

```text
.
├── 01-basics/
│   ├── 001_print_details.c
│   └── 002_arithmetic_operations.c
├── 02-decision-making/
├── ...
├── 13-mixed-challenges/
└── README.md
```

## Getting Started

You need [GCC](https://gcc.gnu.org/) or any standard C compiler, and Git.

```bash
git clone https://github.com/<your-username>/<repository-name>.git
cd <repository-name>

gcc -Wall -Wextra -std=c11 01-basics/001_print_details.c -o program
./program        # Windows: program.exe
```

Add `-lm` at the end of the compile command for programs that use `math.h`.

## Practice Method

1. Read the problem and plan the logic.
2. Write the program independently.
3. Compile with warnings enabled and fix them.
4. Test normal and edge cases.
5. Note mistakes, then commit the solution.

## Progress Tracker

Change `[ ]` to `[x]` after solving a problem. Click a topic to expand it.

<details>
<summary><b>1. Basic Input, Output & Operators</b> (10 problems)</summary>

- [ ] **1.** Write a C program to print your name, age, and college name.
- [ ] **2.** Read two integers and print their sum, difference, product, quotient, and remainder.
- [ ] **3.** Read the length and breadth of a rectangle and calculate its area and perimeter.
- [ ] **4.** Read the radius of a circle and calculate its area and circumference.
- [ ] **5.** Convert temperature from Celsius to Fahrenheit.
- [ ] **6.** Convert a given number of days into years, weeks, and days.
- [ ] **7.** Swap two integers using a temporary variable.
- [ ] **8.** Swap two integers without using a temporary variable.
- [ ] **9.** Read marks in five subjects and calculate total, average, and percentage.
- [ ] **10.** Convert a given amount of seconds into hours, minutes, and seconds.

</details>

<details>
<summary><b>2. Decision Making (if, else, switch)</b> (15 problems)</summary>

- [ ] **11.** Check whether an integer is positive, negative, or zero.
- [ ] **12.** Check whether a number is even or odd.
- [ ] **13.** Find the largest of two numbers.
- [ ] **14.** Find the largest of three numbers.
- [ ] **15.** Find the smallest of three numbers.
- [ ] **16.** Check whether a year is a leap year.
- [ ] **17.** Check whether a character is a vowel or consonant.
- [ ] **18.** Check whether a character is an uppercase letter, lowercase letter, digit, or special character.
- [ ] **19.** Check whether a person is eligible to vote based on age.
- [ ] **20.** Calculate an electricity bill using slab-wise rates.
- [ ] **21.** Create a calculator using switch for +, -, *, /, and %.
- [ ] **22.** Print the day of the week for an input from 1 to 7 using switch.
- [ ] **23.** Check whether three given sides can form a triangle.
- [ ] **24.** Determine whether a triangle is equilateral, isosceles, or scalene.
- [ ] **25.** Calculate a student's grade from marks using an if-else ladder.

</details>

<details>
<summary><b>3. Loops & Number Problems</b> (20 problems)</summary>

- [ ] **26.** Print numbers from 1 to N.
- [ ] **27.** Print all even numbers between 1 and N.
- [ ] **28.** Print all odd numbers between 1 and N.
- [ ] **29.** Find the sum of the first N natural numbers.
- [ ] **30.** Find the sum of all even numbers between 1 and N.
- [ ] **31.** Print the multiplication table of a given number.
- [ ] **32.** Calculate the factorial of a number using a loop.
- [ ] **33.** Count the number of digits in an integer.
- [ ] **34.** Find the sum of the digits of an integer.
- [ ] **35.** Reverse the digits of an integer.
- [ ] **36.** Check whether an integer is a palindrome.
- [ ] **37.** Check whether a number is an Armstrong number.
- [ ] **38.** Check whether a number is a prime number.
- [ ] **39.** Print all prime numbers between 1 and N.
- [ ] **40.** Find the GCD (HCF) of two integers.
- [ ] **41.** Find the LCM of two integers.
- [ ] **42.** Print the Fibonacci series up to N terms.
- [ ] **43.** Check whether a number is a perfect number.
- [ ] **44.** Check whether a number is a strong number.
- [ ] **45.** Convert a decimal integer to binary without using an array.

</details>

<details>
<summary><b>4. Nested Loops & Patterns</b> (10 problems)</summary>

- [ ] **46.** Print a square pattern of stars of size N.
- [ ] **47.** Print a right-angled triangle of stars.
- [ ] **48.** Print an inverted right-angled triangle of stars.
- [ ] **49.** Print a pyramid pattern of stars.
- [ ] **50.** Print an inverted pyramid pattern of stars.
- [ ] **51.** Print a hollow square pattern.
- [ ] **52.** Print a number triangle: 1 / 1 2 / 1 2 3, and so on.
- [ ] **53.** Print a triangle where each row contains the same number.
- [ ] **54.** Print Floyd's triangle.
- [ ] **55.** Print a diamond pattern of stars.

</details>

<details>
<summary><b>5. Functions & Recursion</b> (10 problems)</summary>

- [ ] **56.** Write a function that returns the larger of two integers.
- [ ] **57.** Write a function to check whether a number is prime.
- [ ] **58.** Write a function to calculate factorial iteratively.
- [ ] **59.** Write a function to calculate the power x^n without using math.h.
- [ ] **60.** Write a recursive function to calculate factorial.
- [ ] **61.** Write a recursive function to find the sum of digits of a number.
- [ ] **62.** Write a recursive function to reverse-print the digits of a number.
- [ ] **63.** Write a recursive function to find the nth Fibonacci number.
- [ ] **64.** Write a function that converts Celsius to Fahrenheit.
- [ ] **65.** Write a function to calculate the area of a circle.

</details>

<details>
<summary><b>6. One-Dimensional Arrays</b> (25 problems)</summary>

- [ ] **66.** Read N integers into an array and print them in reverse order.
- [ ] **67.** Find the sum and average of array elements.
- [ ] **68.** Find the maximum and minimum elements in an array.
- [ ] **69.** Count how many array elements are even and how many are odd.
- [ ] **70.** Count positive, negative, and zero elements in an array.
- [ ] **71.** Search for a given element using linear search.
- [ ] **72.** Copy one array into another array.
- [ ] **73.** Merge two arrays into a third array.
- [ ] **74.** Reverse an array in place.
- [ ] **75.** Find the second-largest distinct element in an array.
- [ ] **76.** Find the frequency of a given element in an array.
- [ ] **77.** Print the frequency of every distinct element in an array.
- [ ] **78.** Check whether an array is sorted in ascending order.
- [ ] **79.** Move all zeroes to the end while keeping the order of other elements.
- [ ] **80.** Rotate an array to the left by K positions.
- [ ] **81.** Rotate an array to the right by K positions.
- [ ] **82.** Find all pairs in an array whose sum equals a target value.
- [ ] **83.** Remove duplicate values from an array.
- [ ] **84.** Separate even and odd elements into two arrays.
- [ ] **85.** Sort an array in ascending order using bubble sort.
- [ ] **86.** Sort an array in ascending order using selection sort.
- [ ] **87.** Sort an array in ascending order using insertion sort.
- [ ] **88.** Find the intersection of two arrays.
- [ ] **89.** Find the union of two arrays without repeating values.
- [ ] **90.** Find the missing number from an array containing distinct numbers from 1 to N with one number missing.

</details>

<details>
<summary><b>7. Two-Dimensional Arrays (Matrices)</b> (15 problems)</summary>

- [ ] **91.** Read and display an N x M matrix.
- [ ] **92.** Add two matrices of the same dimensions.
- [ ] **93.** Subtract one matrix from another.
- [ ] **94.** Multiply two compatible matrices.
- [ ] **95.** Find the transpose of a matrix.
- [ ] **96.** Calculate the sum of the main diagonal of a square matrix.
- [ ] **97.** Calculate the sum of both diagonals of a square matrix.
- [ ] **98.** Find the largest element in each row of a matrix.
- [ ] **99.** Find the sum of each row and each column.
- [ ] **100.** Check whether a square matrix is an identity matrix.
- [ ] **101.** Check whether a square matrix is symmetric.
- [ ] **102.** Check whether a matrix is an upper-triangular matrix.
- [ ] **103.** Print a matrix in wave order.
- [ ] **104.** Print a matrix in spiral order.
- [ ] **105.** Find the row with the maximum sum.

</details>

<details>
<summary><b>8. Strings</b> (20 problems)</summary>

- [ ] **106.** Read a string and find its length without using strlen().
- [ ] **107.** Copy one string to another without using strcpy().
- [ ] **108.** Compare two strings without using strcmp().
- [ ] **109.** Concatenate two strings without using strcat().
- [ ] **110.** Reverse a string without using strrev().
- [ ] **111.** Check whether a string is a palindrome.
- [ ] **112.** Count vowels, consonants, digits, spaces, and special characters in a string.
- [ ] **113.** Convert lowercase letters to uppercase without using strupr().
- [ ] **114.** Convert uppercase letters to lowercase without using strlwr().
- [ ] **115.** Count the number of words in a sentence.
- [ ] **116.** Count the frequency of each character in a string.
- [ ] **117.** Find the first occurrence of a character in a string.
- [ ] **118.** Remove all spaces from a string.
- [ ] **119.** Remove a given character from a string.
- [ ] **120.** Insert a character at a specified position in a string.
- [ ] **121.** Check whether two strings are anagrams.
- [ ] **122.** Find the longest word in a sentence.
- [ ] **123.** Replace every occurrence of one character with another.
- [ ] **124.** Count how many times a word occurs in a sentence.
- [ ] **125.** Toggle the case of each alphabetic character in a string.

</details>

<details>
<summary><b>9. Pointers</b> (7 problems)</summary>

- [ ] **126.** Swap two integers using pointers.
- [ ] **127.** Find the sum of array elements using pointer arithmetic.
- [ ] **128.** Print an array using a pointer instead of array indexing.
- [ ] **129.** Find the largest of three numbers using pointers.
- [ ] **130.** Pass an integer to a function by address and modify its value.
- [ ] **131.** Use a pointer to traverse and print a string.
- [ ] **132.** Demonstrate the difference between an array name and a pointer to its first element through a program.

</details>

<details>
<summary><b>10. Structures, Unions & Enumerations</b> (10 problems)</summary>

- [ ] **133.** Create a structure for a student and print the student's details.
- [ ] **134.** Store details of N students and display them.
- [ ] **135.** Find the student with the highest marks using an array of structures.
- [ ] **136.** Create a structure for a date and compare two dates.
- [ ] **137.** Create a structure for a book and display books costing less than a given price.
- [ ] **138.** Create a nested structure for an employee with address details.
- [ ] **139.** Pass a structure to a function and print its fields.
- [ ] **140.** Return a structure from a function.
- [ ] **141.** Write a program demonstrating how a union shares memory among its members.
- [ ] **142.** Use an enum to represent traffic-light states and print a message for each state.

</details>

<details>
<summary><b>11. Dynamic Memory Allocation</b> (6 problems)</summary>

- [ ] **143.** Allocate memory dynamically for N integers using malloc() and print them.
- [ ] **144.** Allocate memory using calloc() and show the initial values.
- [ ] **145.** Resize a dynamically allocated array using realloc().
- [ ] **146.** Find the sum and average of dynamically allocated array elements.
- [ ] **147.** Allocate memory for a string dynamically and copy user input into it safely.
- [ ] **148.** Write a program that checks allocation failure and frees allocated memory correctly.

</details>

<details>
<summary><b>12. File Handling</b> (10 problems)</summary>

- [ ] **149.** Write user-entered text to a file.
- [ ] **150.** Read and display the contents of a text file.
- [ ] **151.** Append new text to an existing file.
- [ ] **152.** Count characters, words, and lines in a text file.
- [ ] **153.** Copy the contents of one text file into another.
- [ ] **154.** Count the number of vowels in a text file.
- [ ] **155.** Read integers from a file and calculate their sum.
- [ ] **156.** Store student records in a file and display them.
- [ ] **157.** Search for a given word in a text file.
- [ ] **158.** Merge the contents of two text files into a third file.

</details>

<details>
<summary><b>13. Mixed Practical Challenges</b> (15 problems)</summary>

- [ ] **159.** Create a menu-driven calculator that repeats until the user chooses Exit.
- [ ] **160.** Generate a simple bill with item names, quantities, prices, subtotal, and discount.
- [ ] **161.** Calculate simple interest and compound interest.
- [ ] **162.** Convert a decimal number to binary, octal, and hexadecimal.
- [ ] **163.** Check whether a given date is valid.
- [ ] **164.** Calculate the number of days between two dates in the same year.
- [ ] **165.** Print a monthly calendar for a given month and year.
- [ ] **166.** Simulate an ATM menu with balance inquiry, deposit, and withdrawal.
- [ ] **167.** Create a marksheet that prints subject-wise marks, total, percentage, and grade.
- [ ] **168.** Validate a password using rules such as minimum length and presence of digits.
- [ ] **169.** Create a basic employee payroll program with gross salary and deductions.
- [ ] **170.** Calculate the roots of a quadratic equation and handle all possible cases.
- [ ] **171.** Find the distance between two points using coordinates.
- [ ] **172.** Generate a random number guessing game with limited attempts.
- [ ] **173.** Create a menu-driven unit converter for length, weight, and temperature.

</details>

## Author

**Your Name** · [GitHub](https://github.com/<your-username>)

---

<div align="center">

If you find this repository useful, consider giving it a ⭐

</div>
