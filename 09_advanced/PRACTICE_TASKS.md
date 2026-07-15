# Advanced C Practice Tasks

Follow each requirement exactly. These tasks combine multiple C concepts.

1. Write a program that prints all command-line arguments, one per line, using `argc` and `argv`.
   Example command:
   ```text
   program.exe Anu 20
   ```
   Example output:
   ```text
   program.exe
   Anu
   20
   ```

2. Create functions `add(int, int)` and `multiply(int, int)`. Use a function pointer to call both functions with `5` and `3`.
   Example output:
   ```text
   Add = 8
   Multiply = 15
   ```

3. Create a macro `SQUARE(x)` and use it to print the square of `6`.
   Example output:
   ```text
   Square = 36
   ```

4. Create a linked list with exactly three nodes containing `10`, `20`, and `30`. Print all node values.
   Example output:
   ```text
   10 20 30
   ```

5. Implement stack using an array of size `5`. Push `10`, `20`, and `30`, then pop one value and print it.
   Example output:
   ```text
   Popped = 30
   ```

6. Implement queue using an array of size `5`. Insert `10`, `20`, and `30`, then delete one value and print it.
   Example output:
   ```text
   Deleted = 10
   ```

7. Split addition logic into `math_utils.h` and `math_utils.c`. Call `add(10, 20)` from the main file.
   Example output:
   ```text
   Sum = 30
   ```

8. Create a menu-driven student program with options: `1 Add`, `2 Display`, and `0 Exit`. Use a loop until the user enters `0`.
   Example input:
   ```text
   0
   ```
   Example output:
   ```text
   1. Add
   2. Display
   0. Exit
   ```

