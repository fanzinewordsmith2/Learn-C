# C Programming Comprehensive Practice Workbook
An undergraduate-level study guide complete with 10 targeted exercise questions for every core module.

---

## 1. Foundations & Basic Syntax

### Core Subtopics
* Structure of a C program, compilation phases (Preprocess, Compile, Assemble, Link).
* Keywords, identifiers, naming conventions.
* Primitive data types (`int`, `char`, `float`, `double`), size modifiers (`short`, `long`), and sign modifiers (`signed`, `unsigned`).
* Variable declaration, definition, initialization, and scope.
* Formatted input/output utilizing `printf()` and `scanf()` with format specifiers.

### Exercise Questions
1. Write a C program that prints your name, course title, and university registration number on separate lines.
2. Explain what happens during the preprocessing phase of a C program compared to the compilation phase.
3. Write a program to declare an `int`, `float`, `char`, and `double`. Use `sizeof()` to print the memory footprint of each type on your machine.
4. Identify which of the following variable names are invalid in C and explain why: `33vars`, `total_sum`, `int`, `dollar$`, `_tempValue`.
5. Write a program to read an unsigned integer and a character from the user, then print them back in reverse order of input.
6. Create a program that demonstrates the difference between declaring a constant using `#define` versus using the `const` keyword.
7. Write a script to accept a single-digit integer from the terminal and display its corresponding ASCII value.
8. Construct a program that intentionally triggers a syntax error, a runtime error, and a logical error. Document the symptoms of each.
9. Write a program to read a floating-point number and print it in decimal notation (`%f`) and exponential notation (`%e`).
10. Fix the bugs in this snippet: `void main() { printf("Enter a number: ") scanf("%d", num) }`. Explain each correction.

---

## 2. Operators & Expressions

### Core Subtopics
* Binary arithmetic operators (`+`, `-`, `*`, `/`, `%`).
* Relational operators (`>`, `<`, `==`, `!=`, `>=`, `<=`) and Logical operators (`&&`, `||`, `!`).
* Assignment and shorthand operators (`+=`, `-=`, `*=`, `/=`, `%=`).
* Increment and decrement operators (`++`, `--`) in pre-fix and post-fix contexts.
* Type conversion rules: implicit type promotion vs explicit type casting.

### Exercise Questions
1. Write a program to accept two integers and compute their quotient and remainder using standard operators.
2. Given `int a = 5, b = 10, c;`, calculate the manual tracking step-by-step for `c = a++ + ++b;`. Verify the result using a C program.
3. Create a logic verification script that evaluates whether a user-entered year is a leap year using a single, unified expression with logical operators (`&&`, `||`).
4. Write a program that converts seconds into an explicit hours:minutes:seconds format (e.g., 3665 seconds becomes 1:1:5).
5. Demonstrate implicit type promotion by adding a `char` variable and a `float` variable. Print the final type's behavior.
6. Write a program that swaps two variables *without* using a temporary third variable, utilizing basic arithmetic operations.
7. Accept a 3-digit number from the terminal and compute the sum of its individual digits using the division and modulo operators.
8. Write a program to compute the Fahrenheit equivalent of a Celsius temperature using the formula: F = (C * 9/5) + 32. Ensure floating-point accuracy.
9. Evaluate and run code to show how `5 / 2` differs from `(float)5 / 2` in C. Explain the underlying system conversion mechanics.
10. Create a program that prompts for two integers, applies the bitwise operators AND (`&`), OR (`|`), and XOR (`^`), and prints the results in decimal format.

---

## 3. Flow Control & Iterations

### Core Subtopics
* Conditional branches: `if`, `if-else`, nested matching, and `else-if` ladders.
* Selection controls: `switch-case` mechanics, execution paths, and the purpose of `break` and `default`.
* Entry-controlled loops (`while`, `for`) vs exit-controlled loops (`do-while`).
* Jump interruptions: immediate terminations (`break`), step skips (`continue`), and unstructured jumps (`goto`).

### Exercise Questions
1. Write a program using an `if-else` ladder to categorize a student's grade based on marks: >= 90 (A), 80-89 (B), 70-79 (C), < 70 (Fail).
2. Create a fully functional menu-driven basic calculator using a `switch-case` structure to handle addition, subtraction, multiplication, and division.
3. Write a program to generate the first N terms of the Fibonacci sequence using a `for` loop.
4. Implement a program that prompts a user for a password repeatedly using a `do-while` loop until they enter the correct numerical pin code.
5. Write a loop structure that finds and sums all odd integers between 1 and 50, bypassing even numbers via the `continue` statement.
6. Use a nested loop sequence to print a right-angled triangle pattern of asterisks with a height dictated by user input.
7. Create a program to check whether a given integer is a prime number or not using a `while` loop and an early `break`.
8. Write a program that reverses an integer input by the user (e.g., inputting `1234` yields `4321`) using an iteration loop.
9. Demonstrate the risk of unintended fall-through by writing a `switch-case` block where the `break` statement is missing. Document the output.
10. Write a program that scans a stream of numbers from the user until they enter a negative number, then calculates the average of all positive inputs.

---

## 4. Modular Programming (Functions)

### Core Subtopics
* Function modularity: Function prototypes, parameter declarations, matching definitions, and returns.
* Variable pass mechanics: Pass-by-value vs passing references via address structures.
* Recursive architectures: Understanding activation stacks, induction steps, and terminating base conditions.
* Storage attributes: Scope, visibility, and memory lifespan variables modified by `auto`, `register`, `static`, and `extern`.

### Exercise Questions
1. Write a custom function `int implementation_max(int x, int y)` that returns the largest of two integers. Call it from your `main` block.
2. Construct a system that showcases Pass-by-Value by passing a variable to a function that attempts to modify it. Print its value before and after the call.
3. Design a recursive function `int factorial(int n)` to compute the factorial of a positive integer. Identify its base case explicit condition.
4. Write a program containing a function with a `static` local variable. Invoke the function five times within a loop to demonstrate how it retains state across calls.
5. Write a modular program with a function `isPrime()` that returns 1 if true and 0 if false, separating code logic from input retrieval.
6. Design a recursive function to compute the greatest common divisor (GCD) of two numbers using the Euclidean algorithm.
7. Demonstrate global variable scope across execution spaces by writing a file containing an `extern` declaration referencing an external asset.
8. Write a function `void changeValues(int *a, int *b)` that alters the external calling frame parameters using explicit pointer arguments.
9. Create a modular configuration measuring currency conversions where multiple distinct localized functions handle specific calculations.
10. Write a program to calculate the mathematical power function x^y through a user-defined execution function without loading math system libraries.

---

## 5. Arrays & Strings

### Core Subtopics
* Single-dimensional contiguous blocks: Creation indexing paradigms, array offset calculations, and loop scanning.
* Multi-dimensional structures: 2D matrix representations, linear row-major ordering, and row/column nested loops.
* String constructs: Character tracking strings, terminal null boundaries (`'\0'`), and explicit custom string evaluations.
* String operations library: Handling modifications with standard utilities (`strlen`, `strcpy`, `strcat`, `strcmp`).

### Exercise Questions
1. Write a program to initialize an integer array of 10 elements, find the maximum value, and identify the index location where it resides.
2. Develop a program that reads a string of elements into an array, reverses the order of the contents inline, and outputs the result.
3. Write a program to read two 3x3 matrices from the terminal layout and compute their explicit matrix addition output.
4. Write a custom function that computes the exact length of a character string without relying on the standard library utility `strlen()`.
5. Create a program that reads a full sentence and counts the absolute quantity of vowels, consonants, and white spaces inside it.
6. Write a program to check if an entered word reads exactly the same backward as forward (a palindrome condition check). Do not use string libraries.
7. Implement a manual concatenation tool that binds two independent strings together into a third buffer array without calling `strcat()`.
8. Create a matrix manipulation program that reads a 2x3 matrix array and computes its structural conversion into a 3x2 transpose matrix.
9. Write a program to sort an array of 10 integers in ascending order using the Bubble Sort algorithm.
10. Demonstrate how passing an array to a function automatically allows modifications to persist in the original calling context.

---

## 6. Pointers & Memory Management

### Core Subtopics
* Pointer syntax definitions: Reading referencing symbols (&), evaluating dereferencing abstractions (*), and matching variable structures.
* Pointer manipulation tracking: Mathematical updates to addresses based on data types.
* Volatile runtime memory manipulation: Allocating dynamically scalable storage spaces at runtime via malloc(), calloc(), realloc(), and tracking cleanup configurations using free().

### Exercise Questions
1. Create a pointer tracking initialization sample where an integer variable address is mapped to a pointer. Print the target value via the variable and the pointer.
2. Write a program that walks step-by-step through an integer array block utilizing pointer arithmetic calculations (ptr + i) instead of using traditional array subscript notation (arr[i]).
3. Allocate memory space dynamically for an array of N floating-point entries using malloc(). Calculate their running total before freeing the system resource.
4. Create a dynamic string expansion routine using realloc() to scale a memory heap structure up when long user phrases exceed initial expectations.
5. Create a functional memory leak demonstration pattern by explaining in code comments what happens when you allocate heap space without using free().
6. Write a function void computeStats(int *arr, int size, int *sum, float *avg) that passes computed results out of the function frame using multiple return pointers.
7. Explain the concrete functional differences between allocations handled through malloc() versus clean initialization matrices produced using calloc().
8. Write a program that defines a pointer to a pointer (a double pointer) and use it to successfully alter the value of an underlying base integer variable.
9. Write a pointer tracking program that attempts to read an uninitialized wild pointer address to study runtime undefined execution behaviors safely.
10. Develop a string copying function that uses pointers to transfer characters from a source string to a target destination string, tracking assignments with *dest++ = *src++.




## 7. User-Defined Data Types

### Core Subtopics
* Complex structure compilation definitions: Packaging structural components using struct statements and mapping fields via matching variable tokens (., ->).
* Shared memory configurations: Constructing overlapping data field spaces through union keywords.
* Explicit type mapping abstractions: Enumeration mappings (enum) and type customization definitions (typedef).

### Exercise Questions
1. Create a struct Student type capturing a name string, roll number integer, and CGPA float value. Read and display records for a single student.
2. Scale up a student tracker by declaring an array of 5 struct Student elements. Read inputs for all five records and display the student with the highest CGPA.
3. Write a structural representation tracking two separate 2D point positions, passing them directly to a distance calculating function block.
4. Design a union Data layout that wraps an int, a float, and a single char. Modify each member sequentially to observe how updates override shared memory.
5. Implement a clean definition framework using typedef to simplify coordinates mapping on multi-layered complex data structures.
6. Define an enum Days object representing days of the week. Write a program with a switch-case layout that checks whether a day is a weekday or a weekend.
7. Implement a nested structure configuration where a struct Company includes an inner struct Address block component.
8. Create a function that receives a structure pointer as its parameter argument, modifying internal attributes using the arrow operator (->).
9. Evaluate the comparative memory sizes of identical data attributes organized inside a struct setup versus a union configuration using sizeof().
10. Write a program to track a warehouse inventory list using a structure array containing item IDs, stock quantities, and unitary prices.



## 8. File Handling & The Preprocessor

### Core Subtopics
* Persistent record tracking frameworks: File interactions via system pointer parameters, managing resource actions (fopen, fclose).
* Input/output text updates: Formatting sequential file logs via file specific utilities (fprintf, fscanf, fgetc, fputc).
* Macro compile settings: Text macros expansions (#define), custom parameters execution, and conditional compilation flags (#ifdef, #ifndef, #endif).

### Exercise Questions
1. Write a C program to create a new plain-text file named output.txt and write the sentence "Learning C is empowering!" into it.
2. Build a log text ingestion script that opens an existing data document and reads it character by character using fgetc(), counting the total character count.
3. Create an automated data synchronization loop reading sequential structured text rows from a file via fscanf(), summing integer strings along the way.
4. Build a structured logging dashboard that appends custom time records to an existing execution text history without overwriting previous data.
5. Write a program that checks whether a target file exists before running modifications, gracefully outputting an error message if the file cannot be opened.
6. Create an advanced preprocessor functional macro SQUARE(x) that calculates structural expressions. Test its execution limits with a complex expression like SQUARE(3 + 3).
7. Implement a preprocessor build structure with a debug flag using conditional preprocessor wrappers (#ifdef DEBUG ... #endif).
8. Write a program that uses predefined standard macros like __DATE__, __TIME__, and __FILE__ to log the compilation context to the terminal.
9. Implement a file copy utility program that accepts a source filename and a destination filename, copying the contents block by block.
10. Write an inventory program that serializes and deserializes numerical arrays directly to an external binary ledger file.




## 9. Modular Application Architecture & Header Files

### Core Subtopics
* **Header Files (`.h`)**: Separating function declarations, macros, custom data types, and global definitions from implementation logic.
* **Source Files (`.c`)**: Implementing localized function blocks across separate distinct program modules.
* **Inclusion Guards**: Eliminating multiple definition build errors using `#ifndef`, `#define`, and `#endif` blocks.
* **Compilation & Linking**: Compiling separate source files into binary objects (`.o` or `.obj`) and joining them into one single executable.

### Exercise Questions
1. Create a minimal header `math_utils.h` declaring a basic add function. Implement it in `math_utils.c` and call it from a separate `main.c`.
2. Write a professional-grade modular header file template complete with structural `#ifndef` token definition inclusion guards.
3. Design a banking application structure where `account.h` stores structure declarations and separate implementation source files handle balances.
4. Implement a project configuration matching variables across files explicitly using `extern` keywords managed within a header layout.
5. Create an interactive configuration directory template. Write a terminal build statement compiling three unique `.c` files together manually.
6. Design a student portal module where database storage rules remain fully unexposed using internal `static` helper functions.
7. Create an application logging suite that includes a dedicated config file containing system constants and debugging toggle flags.
8. Write a custom utility header grouping multiple custom string parsing signatures together, building a mini utility engine.
9. Construct a modular library program intentionally containing redundant header inclusions to test if your inclusion guards function correctly.
10. Build a fully functional task manager software application split across three distinct functional layers: models, operations, and user console interfaces.



## 10. Automation with Makefiles

### Core Subtopics
* **Dependency Management**: Mapping target files to their prerequisites to build complex source trees efficiently.
* **Compilation Rules**: Structuring explicit instructions to compile `.c` source components into `.o` binary objects.
* **Macros & Variables**: Simplifying scripts using variables like compiler flags (`CC`, `CFLAGS`) and automatic tokens (`$@`, `$<`).
* **Phony Targets**: Declaring housekeeping routines like `clean` or `all` that do not map directly to physical files.

### Exercise Questions
1. Write a minimal Makefile that compiles a single `main.c` file into an executable called `app` using the `gcc` compiler.
2. Create a clean execution target called `clean` that safely removes all generated binary files (`*.o`) and output executables from the project directory.
3. Design a multi-file Makefile with clear explicit dependency rules tracking how changes in `math_utils.h` trigger a rebuild of `math_utils.o`.
4. Refactor a basic compilation script into a flexible Makefile utilizing standard variables like `CC = gcc` and `CFLAGS = -Wall -Wextra -g`.
5. Implement a streamlined rule pattern using wildcard structures (`%.o: %.c`) to automatically convert every source file into its corresponding object file.
6. Write a rule that utilizes automatic positional variables (`$@` for target name, `$<` for first prerequisite) to condense compiler command lengths.
7. Create an environment setup rule that automatically creates subdirectories like `/build` or `/bin` if they do not exist before compiling.
8. Define a `.PHONY` target macro line inside a Makefile and document exactly why it prevents filename conflicts with commands like `clean`.
9. Set up a multi-target build script config that can yield either a standard production build or a dedicated debugging binary when running `make debug`.
10. Construct a comprehensive standalone master build engine tracking 5 separate `.c` module blocks along with their corresponding `.h` layouts.



