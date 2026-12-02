# C Programs — BTech CSE 2nd Year

55 beginner-to-intermediate C programs, written for a BTech CSE 2nd-year student.
Every program is a complete, compilable `.c` file with a short header comment
explaining what it does, and sample input/output at the bottom. Only the C
standard library is used (`stdio.h`, `stdlib.h`, `string.h`, `ctype.h`).

## How to compile and run

You need `gcc` (any recent version, C99 or later).

```bash
# Compile one program
gcc <file> -o program

# Run it
./program
```

Example:

```bash
gcc 01-basics/02-add-two-numbers.c -o add
./add
```

To compile with all warnings on (recommended while learning):

```bash
gcc -Wall -std=c99 <file> -o program
```

## Index

### 01-basics/ — First steps (10)

1. `01-basics/01-hello-world.c` — Your first C program (printf)
2. `01-basics/02-add-two-numbers.c` — Add two numbers (scanf/printf)
3. `01-basics/03-even-odd.c` — Even or odd (if-else, % operator)
4. `01-basics/04-leap-year.c` — Leap year check (logical operators)
5. `01-basics/05-largest-of-three.c` — Largest of three numbers
6. `01-basics/06-simple-interest.c` — Simple interest (double arithmetic)
7. `01-basics/07-temperature-converter.c` — Celsius <-> Fahrenheit (switch)
8. `01-basics/08-swap-without-temp.c` — Swap without a third variable
9. `01-basics/09-area-of-circle.c` — Area and circumference of a circle
10. `01-basics/10-ascii-value.c` — ASCII value of a character

### 02-loops-patterns/ — Loops and patterns (8)

11. `02-loops-patterns/01-star-pyramid.c` — Star pyramid (nested loops)
12. `02-loops-patterns/02-multiplication-table.c` — Multiplication table
13. `02-loops-patterns/03-prime-check.c` — Prime number check
14. `02-loops-patterns/04-fibonacci-series.c` — Fibonacci series
15. `02-loops-patterns/05-palindrome-number.c` — Palindrome number
16. `02-loops-patterns/06-armstrong-number.c` — Armstrong number (153 = 1^3+5^3+3^3)
17. `02-loops-patterns/07-factorial.c` — Factorial with a loop
18. `02-loops-patterns/08-sum-of-digits.c` — Sum of digits of a number

### 03-arrays-strings/ — Arrays and strings (8)

19. `03-arrays-strings/01-array-max-min.c` — Largest and smallest in an array
20. `03-arrays-strings/02-linear-search.c` — Linear search, O(n)
21. `03-arrays-strings/03-binary-search.c` — Binary search, O(log n)
22. `03-arrays-strings/04-bubble-sort.c` — Bubble sort
23. `03-arrays-strings/05-matrix-addition.c` — Add two matrices
24. `03-arrays-strings/06-matrix-multiplication.c` — Multiply two matrices
25. `03-arrays-strings/07-string-length-palindrome.c` — String length and palindrome (no library functions)
26. `03-arrays-strings/08-string-reverse-copy.c` — Copy and reverse a string (no strcpy/strrev)

### 04-functions-recursion/ — Functions and recursion (7)

27. `04-functions-recursion/01-factorial-recursion.c` — Factorial by recursion
28. `04-functions-recursion/02-fibonacci-recursion.c` — nth Fibonacci number by recursion
29. `04-functions-recursion/03-gcd-lcm.c` — GCD (Euclid) and LCM
30. `04-functions-recursion/04-tower-of-hanoi.c` — Tower of Hanoi
31. `04-functions-recursion/05-function-pointers.c` — Calling functions through pointers
32. `04-functions-recursion/06-call-by-value-reference.c` — Call by value vs call by reference
33. `04-functions-recursion/07-power-recursion.c` — x^n by recursion

### 05-pointers/ — Pointers (6)

34. `05-pointers/01-pointer-basics.c` — Address, value, `&` and `*`
35. `05-pointers/02-pointer-arithmetic.c` — Moving a pointer through an array
36. `05-pointers/03-array-via-pointers.c` — Read and print an array with pointers
37. `05-pointers/04-string-via-pointers.c` — Walk a string with a pointer
38. `05-pointers/05-dynamic-memory.c` — malloc() and free()
39. `05-pointers/06-pointer-to-pointer.c` — Pointer to pointer (`int **pp`)

### 06-structures/ — Structures and unions (6)

40. `06-structures/01-struct-student.c` — Student details in a struct
41. `06-structures/02-nested-struct.c` — Struct inside a struct (Date in Student)
42. `06-structures/03-array-of-structs.c` — Array of structs
43. `06-structures/04-union-example.c` — Union: all members share one memory
44. `06-structures/05-typedef-example.c` — typedef for structs and types
45. `06-structures/06-struct-with-functions.c` — Struct passed to functions (area/perimeter)

### 07-file-handling/ — Files (4)

46. `07-file-handling/01-write-read-file.c` — Write to a file, read it back
47. `07-file-handling/02-copy-file.c` — Copy one file into another
48. `07-file-handling/03-count-words-file.c` — Count lines, words and characters in a file
49. `07-file-handling/04-student-records-file.c` — Save and read student records from a file

### 08-dsa/ — Data structures and sorting (6)

50. `08-dsa/01-stack-array.c` — Stack (LIFO) with an array and a menu
51. `08-dsa/02-queue-array.c` — Queue (FIFO) with an array and a menu
52. `08-dsa/03-singly-linked-list.c` — Singly linked list (insert/delete/search)
53. `08-dsa/04-doubly-linked-list.c` — Doubly linked list (display both ways)
54. `08-dsa/05-selection-sort.c` — Selection sort
55. `08-dsa/06-insertion-sort.c` — Insertion sort

## Topics covered

Basics, loops, patterns, arrays, strings, functions, recursion, pointers,
dynamic memory, structures, unions, typedef, file handling, stack, queue,
linked lists, searching and sorting — the core of a BTech 2nd-year C course.

## Notes

- Programs that read input use `scanf`; type the numbers separated by spaces
  (or press Enter between them) — see the sample input at the bottom of each file.
- The file-handling programs create small files (`demo.txt`, `source.txt`,
  `copy.txt`, `sample.txt`, `records.txt`) in the folder you run them from.
- Menu programs (stack, queue, linked lists) keep asking until you choose Exit.
