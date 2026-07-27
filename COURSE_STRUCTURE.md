# C Programming Course Structure for Beginners

This guide organizes `cProgram` as a 15-module beginner course. The folders stay simple, but the teaching order below tells students exactly what to learn first, what to practise, and which file to open.

## How Students Should Use This Course

1. Read the topic comment at the top of the `.c` file.
2. Predict the output before running the program.
3. Compile and run the file.
4. Change one value or statement and run it again.
5. Try the related practice task after understanding the example.

## How Teachers Can Use This Course

1. Start each topic with the definition and explanation comment.
2. Draw the simple flow of the program on the board.
3. Type or explain the program line by line.
4. Ask students to modify the program.
5. Finish each module with 2 or 3 practical tasks.

## Module 1: C Basics and Input/Output

Goal: Students understand what C is, how a program is structured, how to compile it, and how to use basic input/output.

| Order | Topic | File |
| --- | --- | --- |
| 1 | C introduction | `01_basics/01_c_introduction.c` |
| 2 | Program structure | `01_basics/02_program_structure.c` |
| 3 | Compilation | `01_basics/03_compilation_steps.c` |
| 4 | Hello World | `01_basics/04_hello_world.c` |
| 5 | Comments | `01_basics/05_comments.c` |
| 6 | printf() | `01_basics/06_printf_function.c` |
| 7 | scanf() | `01_basics/07_scanf_function.c` |
| 8 | Input and output together | `01_basics/08_input_output.c` |
| 9 | Escape sequences | `01_basics/13_constants_escape_format.c` |

Practice: print student details, read age and marks, display formatted output.

## Module 2: Variables and Data Types

Goal: Students learn how to store values and choose suitable data types.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Variables and data types | `01_basics/09_variables_and_datatypes.c` |
| 2 | Constants | `01_basics/13_constants_escape_format.c` |
| 3 | Identifiers and keywords | `01_basics/10_identifiers_keywords.c` |
| 4 | Type modifiers | `01_basics/11_type_modifiers.c` |
| 5 | Format specifiers | `01_basics/12_format_specifiers.c` |
| 6 | sizeof | `01_basics/14_type_casting_sizeof.c` |
| 7 | Conversion and casting | `01_basics/14_type_casting_sizeof.c` |

Practice: create a student bio-data program using `int`, `float`, `char`, and constants.

## Module 3: Operators

Goal: Students learn how to perform calculations and comparisons.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Arithmetic operators | `01_basics/15_arithmetic_operators.c` |
| 2 | Assignment operators | `01_basics/16_assignment_operators.c` |
| 3 | Relational operators | `01_basics/17_relational_logical_operators.c` |
| 4 | Logical operators | `01_basics/18_logical_operator.c` |
| 5 | Increment and decrement | `01_basics/19_increment_decrement_operator.c` |
| 6 | Ternary operator | `01_basics/20_ternary_operator.c` |
| 7 | Bitwise operator | `01_basics/21_bitwise_operator.c` |
| 8 | Operator precedence | `01_basics/22_operator_precedence.c` |

Practice: simple calculator, odd/even check, largest of two numbers.

## Module 4: Decision-Making Statements

Goal: Students learn to write programs that make choices.

| Order | Topic | File |
| --- | --- | --- |
| 1 | if | `02_control_flow/01_if.c` |
| 2 | if-else | `02_control_flow/02_if_else.c` |
| 3 | else-if ladder | `02_control_flow/03_else_if.c` |
| 4 | Nested if | `02_control_flow/04_nested_if.c` |
| 5 | switch | `02_control_flow/05_switch_case.c` |

Practice: positive/negative number, grade calculation, menu calculator.

## Module 5: Loops

Goal: Students learn how to repeat statements.

| Order | Topic | File |
| --- | --- | --- |
| 1 | for loop | `02_control_flow/06_for_loop.c` |
| 2 | while loop | `02_control_flow/07_while_loop.c` |
| 3 | do-while loop | `02_control_flow/08_do_while_loop.c` |
| 4 | break and continue | `02_control_flow/09_break_continue.c` |
| 5 | goto | `02_control_flow/10_goto.c` |
| 6 | Nested loops | `02_control_flow/11_nested_loops.c` |

Practice: multiplication table, sum of numbers, factorial, simple pattern.

## Module 6: Functions

Goal: Students learn how to divide a program into reusable blocks.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Function with no argument | `05_functions/01_no_argument_no_return.c` |
| 2 | Function with return value | `05_functions/02_with_argument_with_return.c` |
| 3 | No argument with return | `05_functions/03_no_argument_with_return.c` |
| 4 | With argument and no return | `05_functions/04_with_argument_no_return.c` |
| 5 | Pass by value and passing address | `05_functions/05_call_by_value_and_address.c` |
| 6 | Static variable | `05_functions/07_static_variable.c` |
| 7 | Scope of variables | `05_functions/06_scope_of_variables.c` |
| 8 | Recursion | `05_functions/08_recursion_function.c` |

Practice: function calculator, factorial using recursion, swap two numbers.

## Module 7: Arrays

Goal: Students learn how to store multiple values of the same type.

| Order | Topic | File |
| --- | --- | --- |
| 1 | One-dimensional array | `03_arrays/01_one_dimensional_array.c` |
| 2 | Two-dimensional array | `03_arrays/02_two_dimensional_array.c` |
| 3 | Passing arrays to functions | `03_arrays/03_passing_arrays_to_functions.c` |

Practice: array sum, largest array element, matrix display.

## Module 8: Strings

Goal: Students learn character arrays and common string operations.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Character array | `04_strings/01_character_array.c` |
| 2 | String input with fgets | `04_strings/02_string_input_fgets.c` |
| 3 | String input functions | `04_strings/03_string_input_functions.c` |
| 4 | strlen | `04_strings/04_strlen_example.c` |
| 5 | strcpy | `04_strings/05_strcpy_example.c` |
| 6 | strcmp | `04_strings/06_strcmp_example.c` |
| 7 | strcat | `04_strings/07_strcat_example.c` |
| 8 | Manual string reversal | `04_strings/08_manual_string_reversal.c` |
| 9 | Palindrome string | `04_strings/09_palindrome_string.c` |

Practice: count string length, compare passwords, reverse a name.

## Module 9: Pointers

Goal: Students understand addresses, pointer variables, and pointer use cases.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Pointer basics | `06_pointers/01_pointer_basics.c` |
| 2 | Pointer arithmetic | `06_pointers/02_pointer_arithmetic.c` |
| 3 | Pointers and arrays | `06_pointers/03_pointers_and_arrays.c` |
| 4 | Pointer to pointer | `06_pointers/04_pointer_to_pointer.c` |
| 5 | Function pointer | `09_advanced/07_function_pointer.c` |
| 6 | Null pointer | `06_pointers/05_null_pointer.c` |
| 7 | Void pointer | `06_pointers/06_void_pointer.c` |

Practice: print value and address, access array using pointer, call function using pointer.

## Module 10: Storage Classes and Preprocessor

Goal: Students learn variable lifetime, scope, and preprocessor basics.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Scope and static variable | `05_functions/07_static_variable.c` |
| 2 | Scope of variables | `05_functions/06_scope_of_variables.c` |
| 3 | Storage classes | `09_advanced/01_storage_classes.c` |
| 4 | Preprocessor macros | `09_advanced/02_preprocessor_macros.c` |
| 5 | #include and #define | `09_advanced/03_include_define.c` |
| 6 | typedef | `09_advanced/04_typedef_example.c` |

Practice: create a macro for PI, use static counter, use typedef for a structure.

## Module 11: Structures, Enumeration and Union

Goal: Students learn how to group related data.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Structure | `07_structures_unions/01_structure_student.c` |
| 2 | Array of structures | `07_structures_unions/02_array_of_structures.c` |
| 3 | Union | `07_structures_unions/06_union_example.c` |
| 4 | Enum | `07_structures_unions/05_enum_example.c` |
| 5 | typedef structure | `07_structures_unions/07_typedef_structure.c` |
| 6 | Nested structure | `07_structures_unions/03_nested_structure.c` |
| 7 | Structure pointer | `07_structures_unions/04_structure_pointer.c` |

Practice: student structure, employee records, nested address structure.

## Module 12: Dynamic Memory Allocation

Goal: Students learn runtime memory allocation and safe memory release.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Combined malloc, calloc and realloc | `06_pointers/07_malloc_calloc_realloc.c` |
| 2 | malloc | `06_pointers/08_malloc_example.c` |
| 3 | calloc | `06_pointers/09_calloc_example.c` |
| 4 | realloc | `06_pointers/10_realloc_example.c` |
| 5 | free | `06_pointers/11_free_function.c` |
| 6 | Memory problems | `06_pointers/12_memory_problems.c` |

Practice: dynamic array input, resize array, release memory safely.

## Module 13: File Handling

Goal: Students learn permanent data storage using files.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Write file | `08_files/01_write_file.c` |
| 2 | Read file | `08_files/02_read_file.c` |
| 3 | Append file | `08_files/03_append_file.c` |
| 4 | Binary file | `08_files/07_binary_file.c` |
| 5 | File modes | `08_files/04_file_modes.c` |
| 6 | File error checking | `08_files/05_file_error_checking.c` |
| 7 | File positioning | `08_files/06_file_positioning.c` |

Practice: write student marks, read records, append new records.

## Module 14: Command-Line Arguments

Goal: Students learn how to pass values from the terminal.

| Order | Topic | File |
| --- | --- | --- |
| 1 | argc and argv | `09_advanced/05_command_line_arguments.c` |
| 2 | String-to-number conversion | `09_advanced/06_string_to_number_conversion.c` |

Practice: pass two numbers from terminal and print their sum.

## Module 15: Revision and Final Practical Program

Goal: Students revise all key topics and build an integrated practical program.

| Order | Topic | File |
| --- | --- | --- |
| 1 | Error correction | `09_advanced/08_error_correction.c` |
| 2 | Simple student management | `09_advanced/09_simple_student_management.c` |
| 3 | Student record application | `09_advanced/10_student_record_application.c` |
| 4 | Modular programming | `09_advanced/11_modular_programming.c` |

Practice: build a student record application with add, display, search, update, delete, and file save features.

## Final Student Checklist

- Can compile and run a `.c` file.
- Can use `printf()` and `scanf()`.
- Can select correct data types and format specifiers.
- Can write `if`, `switch`, and loop programs.
- Can create and call functions.
- Can use arrays and strings.
- Can explain pointers using address and value.
- Can create structures, unions, and enums.
- Can allocate and free memory.
- Can read and write files.
- Can use command-line arguments.
- Can build a small student record application.
