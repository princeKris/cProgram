# C Programming Learning Pack

A complete beginner-to-advanced collection of simple C programs, practice tasks, and answer code. This repository is made for students, self-learners, and teachers who want a clear path for learning C programming step by step.

Created by **Krishnakumar**.

If you are learning C, start from `01_basics` and move folder by folder. If you are teaching C, each file is small enough to explain on a board, in a lab, or during a live coding session.

For classroom teaching, use [`COURSE_STRUCTURE.md`](COURSE_STRUCTURE.md). It groups the examples into a 15-module beginner course with goals, teaching order, file names, and practice ideas.

## Keywords

C programs for beginners, C programming examples, C practical programs, C lab programs, learn C step by step, C programming for students, C teaching material, C pointers examples, C file handling examples, C practice questions with answers.

## Suggested GitHub Topics

`c-programming`, `c-programs`, `learn-c`, `c-examples`, `c-practical`, `c-lab-programs`, `programming-for-beginners`, `students`, `teachers`, `practice-questions`

## What Makes This Repository Useful

- Programs are arranged in a clear learning order.
- Each topic has beginner-friendly examples.
- Every `.c` file includes a short definition and explanation comment.
- Each folder includes practice questions for learners.
- Each folder also includes answer code for checking, revision, and teaching.
- Examples are intentionally simple, readable, and easy to modify.
- Useful for college practical files, classroom teaching, and self-study.
- Easy to star, fork, modify, and reuse for learning.

## Repository Structure

| Folder | Topics Covered |
| --- | --- |
| `01_basics` | C introduction, program structure, compilation, comments, `printf`, `scanf`, variables, data types, constants, identifiers, keywords, type modifiers, format specifiers, operators, `sizeof`, casting, precedence |
| `02_control_flow` | `if`, `if-else`, nested `if`, `else-if`, `switch`, loops, nested loops, `break`, `continue`, `goto` |
| `03_arrays` | One-dimensional arrays, two-dimensional arrays, passing arrays to functions |
| `04_strings` | Character arrays, input functions, `strlen`, `strcpy`, `strcmp`, `strcat`, `fgets`, manual string reversal, palindrome strings |
| `05_functions` | Function types, recursion, call by value/reference, scope, static variables |
| `06_pointers` | Pointer basics, pointer arithmetic, pointers and arrays, pointer to pointer, null pointer, void pointer, dynamic memory allocation, memory problems |
| `07_structures_unions` | Structures, nested structures, array of structures, structure pointers, unions, enum, typedef |
| `08_files` | Open and close, read, write, append, file modes, binary files, error checking, file positioning introduction |
| `09_advanced` | Command-line arguments, function pointers, preprocessor, `#include`, `#define`, `typedef`, string-to-number conversion, error correction, linked list, stack, queue, modular programming, student record application |

## 15-Module Course Mapping

| Module | Topics |
| --- | --- |
| 1. C Basics and Input/Output | C introduction, program structure, compilation, comments, `printf`, `scanf`, escape sequences |
| 2. Variables and Data Types | Variables, constants, identifiers, keywords, data types, type modifiers, format specifiers, `sizeof`, conversion and casting |
| 3. Operators | Arithmetic, relational, logical, assignment, increment and decrement, bitwise, ternary, precedence |
| 4. Decision-Making Statements | `if`, `if-else`, nested `if`, `else-if`, `switch` |
| 5. Loops | `while`, `do-while`, `for`, nested loops, `break`, `continue`, `goto` |
| 6. Functions | Prototype, definition, call, four function categories, pass by value, passing addresses, scope, recursion |
| 7. Arrays | One-dimensional arrays, two-dimensional arrays, passing arrays to functions |
| 8. Strings | Character arrays, input functions, standard string functions, manual string reversal |
| 9. Pointers | Pointer basics, pointer arithmetic, pointers and arrays, pointer to pointer, function pointer, null pointer, void pointer |
| 10. Storage Classes and Preprocessor | `auto`, `register`, `static`, `extern`, scope and lifetime, `#include`, `#define`, `typedef` |
| 11. Structures, Enumeration and Union | Structures, nested structures, arrays of structures, structure pointers, `enum`, union |
| 12. Dynamic Memory Allocation | `malloc`, `calloc`, `realloc`, `free`, memory problems |
| 13. File Handling | Open and close, read, write, append, file modes, error checking, file positioning introduction |
| 14. Command-Line Arguments | `argc`, `argv`, terminal arguments, string-to-number conversion |
| 15. Revision and Final Practical Program | Revision, error correction, integrated practical program, student record application |

## Practice Material

Every topic folder contains two extra files:

- `PRACTICE_TASKS.md` - beginner-friendly tasks without answers
- `TASKS_WITH_ANSWERS.md` - the same style of tasks with complete answer code

This makes the repository useful for both teaching and self-study.

## How To Compile

Compile any single-file program with GCC:

```powershell
gcc path\to\file.c -o program.exe
.\program.exe
```

Example:

```powershell
gcc 01_basics\04_hello_world.c -o hello.exe
.\hello.exe
```

The modular programming example uses multiple files:

```powershell
gcc 09_advanced\11_modular_programming.c 09_advanced\math_utils.c -o modular_program.exe
.\modular_program.exe
```

## Suggested Learning Path

1. Use `COURSE_STRUCTURE.md` for the exact 15-module classroom order.
2. Start with C basics, input/output, variables, and operators.
3. Move to decisions, loops, functions, arrays, and strings.
4. Learn pointers slowly with address diagrams and small examples.
5. Study structures, unions, enums, dynamic memory, and files.
6. Finish with command-line arguments, revision, and the student record application.

## Beginner Teaching Order

The complete teaching order is maintained in [`COURSE_STRUCTURE.md`](COURSE_STRUCTURE.md). This avoids confusion when new examples are added and keeps the README short enough for beginners.

## How To Practice

- Predict the output before running the program.
- Change one line and ask what will happen.
- Try `PRACTICE_TASKS.md` before opening `TASKS_WITH_ANSWERS.md`.
- Rewrite a program without looking after understanding it.
- Convert fixed-value examples into user-input examples.
- Add one new feature to every program you understand.
- Star this repository to save it for later.
- Fork this repository if you want to add your own programs, notes, or assignments.

## Note

The file `09_advanced/math_utils.c` is used with `09_advanced/11_modular_programming.c`. It is a helper source file and does not contain `main()`.

## Who This Is For

This repository is useful for:

- Beginner C students
- Self-learners
- C programming teachers
- College lab instructors
- Anyone preparing practical files
- Anyone who wants simple examples before moving to complex projects

Learn one program, modify it, run it, and then build the next one. That is the easiest way to become comfortable with C.

## Contributing

Contributions are welcome. If you are a student, teacher, or developer, you can help improve this repository by:

- Adding more simple C programs.
- Improving comments and explanations.
- Adding new practice questions.
- Fixing mistakes in code or documentation.
- Sharing better beginner-friendly examples.
- Translating explanations into simple language.

To contribute, fork this repository, make your changes, and open a pull request. Even small improvements can help many learners.

## License

This project is licensed under the MIT License. You are free to use, modify, and share this material with proper credit.

## Author

**Krishnakumar**

This repository is prepared as simple programming material for students and teachers.
