# Lexical Analyzer in C

## Project Overview

A Lexical Analyzer is the first phase of a compiler. It reads source code character by character, groups the characters into meaningful sequences called **tokens**, and classifies them into different categories.

This project implements a basic Lexical Analyzer using C programming. It identifies tokens in a C source file and classifies them based on their types.

## Features

- Identifies reserved keywords.
- Identifies identifiers.
- Recognizes operators.
- Detects constants.
- Identifies special symbols.
- Recognizes preprocessor directives.
- Checks binary, octal, and hexadecimal numbers.
- Detects invalid tokens and reports lexical errors.

## Technologies Used

- Programming Language: C
- Concepts: String Handling, File Handling, Functions, Tokenization
- Compiler: GCC

## Project Structure

```text
Lexical_Analyzer/
│
├── main.c
├── lexer.h
├── all_seprate.c
├── binary.c
├── find.c
├── hexa_digit.c
├── is_identifier.c
├── is_num.c
├── is_octal.c
├── keyword.c
├── operator.c
├── special_character.c
└── README.md
```

## Compilation

Compile all the source files using GCC:

```bash
gcc main.c all_seprate.c binary.c find.c hexa_digit.c is_identifier.c is_num.c is_octal.c keyword.c operator.c special_character.c -o lexer
```

## Execution

Run the executable by passing a C source file as a command-line argument:

```bash
./lexer test.c
```

If no filename is provided, the program uses `test.c` by default.

## Sample Input

**test.c**

```c
#include <stdio.h>

int main()
{
    int a = 10;
    int b = 20;
    int sum = a + b;

    return 0;
}
```

## Sample Output

```text
=========================Lexical Analyzer=========================

#include <stdio.h>                      PREPROCESS DERIVATIVES
int                                     RESERVED KEYWORD
main                                    IDENTIFIER
(                                       SPECIAL SYMBOL
)                                       SPECIAL SYMBOL
{                                       SPECIAL SYMBOL
int                                     RESERVED KEYWORD
a                                       IDENTIFIER
=                                       OPERATOR
10                                      CONSTANT
;                                       SPECIAL SYMBOL
int                                     RESERVED KEYWORD
b                                       IDENTIFIER
=                                       OPERATOR
20                                      CONSTANT
;                                       SPECIAL SYMBOL
int                                     RESERVED KEYWORD
sum                                     IDENTIFIER
=                                       OPERATOR
a                                       IDENTIFIER
+                                       OPERATOR
b                                       IDENTIFIER
;                                       SPECIAL SYMBOL
return                                  RESERVED KEYWORD
0                                       CONSTANT
;                                       SPECIAL SYMBOL
}                                       SPECIAL SYMBOL
=================================================================
```

## Learning Outcomes

- Understanding the basic working of a Lexical Analyzer.
- Learning how source code is divided into tokens.
- Understanding different categories of tokens in C.
- Applying string manipulation and file handling concepts.
- Understanding the initial phase of compiler design.

## Author

Tejaswi Kodali