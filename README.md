# C Programming Learning Pack

A complete beginner-to-advanced collection of simple C programs, practice tasks, and answer code. This repository is made for students, self-learners, and teachers who want a clear path for learning C programming step by step.

Created by **Krishnakumar**.

If you are learning C, start from `01_basics` and move folder by folder. If you are teaching C, each file is small enough to explain on a board, in a lab, or during a live coding session.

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
| `01_basics` | Hello world, variables, input/output, operators, constants, format specifiers |
| `02_control_flow` | `if`, `if-else`, `switch`, loops, `break`, `continue`, `goto` |
| `03_arrays` | One-dimensional and two-dimensional arrays |
| `04_strings` | `strlen`, `strcpy`, `strcmp`, `strcat`, `fgets`, palindrome strings |
| `05_functions` | Function types, recursion, call by value/reference, scope, static variables |
| `06_pointers` | Pointer basics, pointer to pointer, `malloc`, `calloc`, `realloc` |
| `07_structures_unions` | Structures, array of structures, unions, enum, typedef, nested structures |
| `08_files` | Text files, append mode, binary files |
| `09_advanced` | Command line arguments, function pointers, macros, linked list, stack, queue, modular programming |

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
gcc 01_basics\01_hello_world.c -o hello.exe
.\hello.exe
```

The modular programming example uses multiple files:

```powershell
gcc 09_advanced\07_modular_programming.c 09_advanced\math_utils.c -o modular_program.exe
.\modular_program.exe
```

## Suggested Learning Path

1. Start with `01_basics` to understand syntax, variables, operators, and input/output.
2. Move to `02_control_flow` to learn decisions and loops.
3. Practice `03_arrays` and `04_strings` to handle collections of data.
4. Use `05_functions` to break programs into reusable parts.
5. Learn `06_pointers` carefully, because pointers connect many advanced C topics.
6. Study `07_structures_unions` to group related data.
7. Use `08_files` to store and read data permanently.
8. Finish with `09_advanced` for data structures and multi-file programming.

## Full Program Order

1. `01_basics/01_hello_world.c`
2. `01_basics/02_variables_and_datatypes.c`
3. `01_basics/03_input_output.c`
4. `01_basics/04_arithmetic_operators.c`
5. `01_basics/05_assignment_operators.c`
6. `01_basics/06_relational_logical_operators.c`
7. `01_basics/06_type_casting_sizeof.c`
8. `01_basics/07_logical_operator.c`
9. `01_basics/08_increment_decrement_operator.c`
10. `01_basics/09_ternary_operator.c`
11. `01_basics/10_bitwise_operator.c`
12. `01_basics/11_constants_escape_format.c`
13. `02_control_flow/01_if.c`
14. `02_control_flow/02_if_else.c`
15. `02_control_flow/03_if_elseif_else.c`
16. `02_control_flow/04_nested_if.c`
17. `02_control_flow/05_switch_case.c`
18. `02_control_flow/06_for_loop.c`
19. `02_control_flow/07_while_loop.c`
20. `02_control_flow/08_do_while_loop.c`
21. `02_control_flow/09_break_continue.c`
22. `02_control_flow/10_goto.c`
23. `03_arrays/01_array_1d.c`
24. `03_arrays/02_array_2d.c`
25. `04_strings/01_strlen_example.c`
26. `04_strings/02_strcpy_example.c`
27. `04_strings/03_strcmp_example.c`
28. `04_strings/04_strcat_example.c`
29. `04_strings/05_string_input_fgets.c`
30. `04_strings/06_palindrome_string.c`
31. `05_functions/01_function_no_argument.c`
32. `05_functions/02_function_with_return.c`
33. `05_functions/03_function_with_return_na.c`
34. `05_functions/04_function_no_return_wa.c`
35. `05_functions/05_recursion_function.c`
36. `05_functions/06_call_by_value_reference.c`
37. `05_functions/07_static_variable.c`
38. `05_functions/08_scope_of_variables.c`
39. `06_pointers/01_pointer_basics.c`
40. `06_pointers/02_pointer_to_pointer.c`
41. `06_pointers/03_malloc_calloc_realloc.c`
42. `07_structures_unions/01_structure_student.c`
43. `07_structures_unions/02_array_of_structures.c`
44. `07_structures_unions/03_union_example.c`
45. `07_structures_unions/04_enum_example.c`
46. `07_structures_unions/05_typedef_structure.c`
47. `07_structures_unions/06_nested_structure.c`
48. `08_files/01_write_file.c`
49. `08_files/02_read_file.c`
50. `08_files/03_append_file.c`
51. `08_files/04_binary_file.c`
52. `09_advanced/01_command_line_arguments.c`
53. `09_advanced/02_function_pointer.c`
54. `09_advanced/03_preprocessor_macros.c`
55. `09_advanced/04_linked_list.c`
56. `09_advanced/05_stack_using_array.c`
57. `09_advanced/06_queue_using_array.c`
58. `09_advanced/07_modular_programming.c`
59. `09_advanced/08_simple_student_management.c`
60. `09_advanced/09_storage_classes.c`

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

The file `09_advanced/math_utils.c` is used with `09_advanced/07_modular_programming.c`. It is a helper source file and does not contain `main()`.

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
