# _printf

Custom implementation of the C standard library `printf` function,
written as a group project at Holberton School.

## Description

`_printf` produces output according to a format and writes it to
standard output (`stdout`). It returns the number of characters
printed (excluding the null byte used to end strings).

## Prototype

```c
int _printf(const char *format, ...);
```

## Supported conversion specifiers

| Specifier | Output |
|-----------|--------|
| `%c` | a single character |
| `%s` | a string |
| `%%` | a percent sign |
| `%d` | a signed decimal integer |
| `%i` | a signed integer (same output as `%d`) |

Flags, field width, precision and length modifiers are not handled.
For any case not specified, `_printf` behaves like the standard `printf`.

## Requirements

- Ubuntu 20.04 LTS
- Compiled with `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Code follows the Betty style
- No global variables
- No more than 5 functions per file
- Allowed functions: `write`, `malloc`, `free`, `va_start`,
  `va_end`, `va_copy`, `va_arg`

## Files

| File | Description |
|------|-------------|
| `main.h` | header file with the prototypes of all functions |
| `_printf.c` | main function: reads the format and dispatches |
| `_putchar.c` | writes one character to stdout with `write` |
| `man_3_printf` | manual page of `_printf` |
| `AUTHORS` | list of contributors |

## Compilation

```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o _printf
```

## Usage

Include the header and call the function:

```c
#include "main.h"

int main(void)
{
	int len;

	len = _printf("Hi %c! I am %s.\n", 'A', "a string");
	_printf("Number: %d, other: %i\n", 42, -7);
	_printf("Characters printed: %d\n", len);
	_printf("100%%\n");
	return (0);
}
```

Output:

```
Hi A! I am a string.
Number: 42, other: -7
Characters printed: 20
100%
```

## How it works

`_printf` reads the format string one character at a time:

1. A normal character is written as is.
2. A `%` makes it read the next character, which selects the
   conversion (`c`, `s`, `%`, `d`, `i`).
3. The matching argument is taken from the argument list
   (`va_arg`) and written.
4. An unknown specifier is printed as it is (`%` and the letter).
5. At the end of the string, the number of characters written is
   returned.

## Flowchart

![_printf flowchart](flowchart_printf.jpg)

## Man page

```
man ./man_3_printf
```

## Authors

- Sopathara Som
- Cleya Traverse