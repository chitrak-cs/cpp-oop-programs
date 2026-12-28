# C++ and OOP Programs

C and C++ programs from my programming practice lab and my own study: pointers and dynamic memory, classes, constructors, operator overloading, inheritance, virtual functions, templates, exceptions, STL and file handling.

There are 148 small programs. Each file is complete on its own, so you can open any one, compile it and run it.

## Folder layout

| Folder | What is inside |
|---|---|
| [`lab`](lab) | Six assignments. The problem statement is at the top of each file |
| [`lab/practice`](lab/practice) | Earlier drafts and practice versions of the lab problems |
| [`oop-concepts`](oop-concepts) | One small program per concept: class, constructor, inheritance, static members, nested class, operator overloading, STL |
| [`files-and-structures`](files-and-structures) | Student records in text and binary files, heap sort, a bank account list |
| [`code-with-harry-course`](code-with-harry-course) | Programs written while following the CodeWithHarry C++ course |
| [`tests`](tests) | Sample input and expected output |

## Lab problems

### Assignment 1: pointers and dynamic memory (C)

| File | Problem |
|---|---|
| [prob1.c](lab/assignment-1/prob1.c) | Pointer and pointer to pointer |
| [prob2.c](lab/assignment-1/prob2.c) | 1D array with its size given at run time |
| [prob3.c](lab/assignment-1/prob3.c) | 2D array allocated in four ways |
| [prob4.c](lab/assignment-1/prob4.c) | Problems 2 and 3 split into functions |
| [prob5.c](lab/assignment-1/prob5.c), [prob6.c](lab/assignment-1/prob6.c) | Sort people by age, without and with a structure |
| [prob7.c](lab/assignment-1/prob7.c) | Student records in a linked list |
| [prob8.c](lab/assignment-1/prob8.c) | One `sort()` with the comparison passed as a function pointer |

### Assignment 2: file handling (C)

| File | Problem |
|---|---|
| [main.c](lab/assignment-2/main.c) | Student records in a file: add, display, search, edit, logical and physical delete |

### Assignment 3: functions and classes

| File | Problem |
|---|---|
| [prob1.cpp](lab/assignment-3/prob1.cpp), [prob2.cpp](lab/assignment-3/prob2.cpp) | Swap by reference, returning a reference |
| [prob3.cpp](lab/assignment-3/prob3.cpp) | Default arguments |
| [prob4.cpp](lab/assignment-3/prob4.cpp), [prob5.cpp](lab/assignment-3/prob5.cpp) | How an overloaded function is chosen |
| [prob6.cpp](lab/assignment-3/prob6.cpp) | Structure with member functions |
| [prob7.cpp](lab/assignment-3/prob7.cpp) | Time in 24-hour and AM/PM format |
| [prob8.cpp](lab/assignment-3/prob8.cpp) | Stack |
| [prob9.cpp](lab/assignment-3/prob9.cpp), [prob10.cpp](lab/assignment-3/prob10.cpp) | Static members: applicant list, student admission and mark sheet |
| [prob11.cpp](lab/assignment-3/prob11.cpp) | Linked list |
| [prob12.cpp](lab/assignment-3/prob12.cpp) | Item inventory |
| [prob13.cpp](lab/assignment-3/prob13.cpp) | Bank balance and transactions |

### Assignment 4: friend functions and operator overloading

| File | Problem |
|---|---|
| [prob1part1.cpp](lab/assignment-4/prob1part1.cpp), [prob1part2.cpp](lab/assignment-4/prob1part2.cpp) | Bank accounts with friend classes, then without them |
| [prob2.cpp](lab/assignment-4/prob2.cpp) | Complex numbers with `+`, `-`, `<<` and `>>` |
| [prob3.cpp](lab/assignment-4/prob3.cpp) | Integer array class with `+`, `=`, `[]` and `*` |
| [prob4.cpp](lab/assignment-4/prob4.cpp) | String class that copies its data |
| [prob5.cpp](lab/assignment-4/prob5.cpp) | String class that shares its data using a reference count |

### Assignment 5: relations between classes and inheritance

| File | Problem |
|---|---|
| [prob1.cpp](lab/assignment-5/prob1.cpp) | Which student takes which subject |
| [prob2.cpp](lab/assignment-5/prob2.cpp) | Library: books, members, issue and return |
| [prob3.cpp](lab/assignment-5/prob3.cpp) | Salary of permanent and contractual employees with a virtual function |
| [prob4.cpp](lab/assignment-5/prob4.cpp) | Cricketers: an all-rounder inherits from both batsman and bowler |

### Assignment 6: files, exceptions and templates

| File | Problem |
|---|---|
| [prob1.cpp](lab/assignment-6/prob1.cpp) | The library again, with its data saved in files |
| [prob2.cpp](lab/assignment-6/prob2.cpp) | Exception when an index is out of bounds |
| [prob3.cpp](lab/assignment-6/prob3.cpp) | Class template for an array with sum and maximum |

## Requirements

- GCC (`gcc` and `g++`) with C++17. Tested with GCC 13.3 on Ubuntu.
- `make` and `bash` for the shortcuts below. They are optional.

Some files include `<bits/stdc++.h>`, which is a GCC header.

## Build and run

```bash
make run P=lab/assignment-4/prob3.cpp
```

or directly:

```bash
g++ -std=c++17 lab/assignment-4/prob3.cpp -o program
./program
```

For the C files use `gcc file.c -o program`.

The file handling programs read and write their files in the current folder. `lab/assignment-2/main.c` and the record programs in `files-and-structures` start with an empty file each time, so running them there replaces the sample `record.txt` or `data.txt`. `tut60.cpp` to `tut62.cpp` overwrite `sample60.txt` in the same way.

## Examples

`lab/assignment-4/prob5.cpp`, the reference counted string. The numbers are how many objects share the same text:

```text
First object: 1
1
abc
2
abc
2
abcabc
Equal
```

`lab/assignment-5/prob3.cpp`, with a permanent employee on basic pay 40000 and a contractual one on 30000 plus 8000 allowance:

```text
Emp ID :Name :designation :Basic Pay :84000
Emp ID :Name :designation :Basic Pay :Allowance :38000
```

`files-and-structures/heap.c` sorts `3 9 6 67 34`:

```text
3 6 9 34 67
```

## A few ideas used here

- **2D array with one `malloc`** (`assignment-1/prob3.c`): one block holds the row pointers first and the integers after them. `arr + row` must be computed before the cast to `int*`, because a pointer is larger than an `int`.
- **Deep copy and reference counting** (`assignment-4/prob4.cpp`, `prob5.cpp`): the first copies the text on every assignment. The second shares it, keeps a count, and frees the text when the count reaches 0.
- **Virtual inheritance** (`assignment-5/prob4.cpp`): `Batsman` and `Bowler` both inherit from `Cricketer` virtually, so an `AllRounder` has only one name and date of birth.
- **Heap sort** (`files-and-structures/heap.c`): insert each element into a max heap, then keep moving the largest one to the end. O(n log n).

## Tests

```bash
make check
```

This compiles all the programs and runs the sample tests with AddressSanitizer and UBSan switched on, so reading or writing outside an array also fails a test. `make test` runs only the tests. The same check runs on GitHub Actions on every push.

```text
Compiled 148 of 148 programs
Tests: 44 passed, 0 failed
```

To add a test, put the expected output in `tests/<path of the program>.<number>.out` and any keyboard input in a `.in` file with the same name.

## Credits

The programs in `code-with-harry-course` follow the lessons and examples of the C++ course by [CodeWithHarry](https://www.codewithharry.com/). The lab problem statements come from my college programming practice lab.

## Licence

My own code is under the [MIT Licence](LICENSE). The course examples and problem statements belong to their authors.
