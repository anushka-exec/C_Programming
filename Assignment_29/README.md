Assignment_29 – Array Operations in C

This assignment contains C programs that perform different operations on integer arrays. The programs use functions, loops, and conditional statements to process array elements and return the required results.

Programs Included - 

1) Program29_1.c – Count Even Numbers

Counts and returns the total number of even elements present in the array.

Example:

    Input  : 85  66  3  80  93  88
    Output : 3

2) Program29_2.c – Difference Between Even and Odd Numbers

Counts the frequency of even and odd numbers and returns the difference between them (Even - Odd).

Example:

    Input  : 85  66  3  80  93  88  90
    Output : 1  (4 - 3)

3) Program29_3.c – Check Presence of 11

Checks whether the number 11 is present in the array and returns TRUE or FALSE.

Example:

    Input  : 85  66  3  15  93  88
    Output : 11 is absent

    Input  : 11  21  51  100  110  111
    Output : 11 is present

4) Program29_4.c – Frequency of 11

Counts and returns the total number of occurrences of 11 in the given integer array.

Example:

    Input  : 11  21  11  51  11  100
    Output : 3

    Input  : 9   25   70   11   31
    Output : 1

5) Program29_5.c – Frequency of a Given Number

Accepts an integer array and a number from the user, then counts and returns the frequency of that number in the array.

Example:

    Input  : 10  20  10  30  10  40  10
    Number : 10
    Output : Frequency of 10 : 4


How to Compile -

Open Command Prompt and navigate to the Assignment_29 folder.

Compile each program using GCC:

gcc Program29_1.c -o Myexe
gcc Program29_2.c -o Myexe
gcc Program29_3.c -o Myexe
gcc Program29_4.c -o Myexe
gcc Program29_5.c -o Myexe

How to Run -

Execute the compiled program using:

Myexe

Or

./Myexe

Note: Compile and run one program at a time because the executable name Myexe is reused.


Folder Structure -

Assignment_29/
│
├── Program29_1.c
├── Program29_2.c
├── Program29_3.c
├── Program29_4.c
├── Program29_5.c
└── README.md
