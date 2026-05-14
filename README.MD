*This project has been created as part of the 42 curriculum by roda-fon.*

---

# ft_printf

## Description

`ft_printf` is a partial reimplementation of the C standard library function `printf`. The goal of this project is to understand how variadic functions work in C, as well as to practice parsing format strings and handling multiple data types in a unified output function.

The function handles the following conversion specifiers:

| Specifier | Description |
|-----------|-------------|
| `%c` | Single character |
| `%s` | String of characters |
| `%d` | Signed decimal integer |
| `%i` | Signed decimal integer |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned hexadecimal integer (lowercase) |
| `%X` | Unsigned hexadecimal integer (uppercase) |
| `%p` | Pointer address |
| `%%` | Literal percent sign |

Like the original `printf`, `ft_printf` returns the total number of characters printed, or `-1` on error.

---

## Instructions

### Compilation

Clone the repository and compile using the provided `Makefile`:

```bash
git clone https://github.com/your_login/ft_printf.git
cd ft_printf
make
```

This will generate the static library `libftprintf.a`.

### Usage in your project

Include the header and link the library when compiling:

```c
#include "ft_printf.h"
```

```bash
cc -Wall -Wextra -Werror your_file.c -L. -lftprintf -o your_program
```

### Makefile rules

| Rule | Description |
|------|-------------|
| `make` | Compiles the library |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the library |
| `make re` | Rebuilds everything from scratch |

---

## Algorithm and Data Structure

### Approach

The core of `ft_printf` is a **format string parser** that iterates character by character through the format string passed as the first argument.


### Variadic arguments

The function uses the `<stdarg.h>` macros (`va_list`, `va_start`, `va_arg`, `va_end`) to access arguments beyond the format string, in the order they are encountered during parsing.

### Why no flags or width/precision?

This implementation covers only the required specifiers without bonus flags (width, precision, `-`, `0`, etc.). This keeps the parser simple and linear — a single pass with no backtracking or state machine needed.

### Edge cases handled

- `INT_MIN` (`-2147483648`): cannot be negated safely as a 32-bit signed integer, so it is cast to `unsigned int` before digit extraction.
- `NULL` pointer in `%p`: printed as `(nil)` or the platform-specific representation.
- `%u`: treated as `unsigned int` to avoid sign extension issues.

---

## Resources

### Documentation & References

- [printf(3) — Linux man page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg(3) — Linux man page](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [42 Docs — ft_printf subject](https://cdn.intra.42.fr/pdf/pdf/00000/ft_printf.en.pdf)
- [cppreference — printf format string](https://en.cppreference.com/w/c/io/fprintf)
- [Beej's Guide to C Programming — Variadic Functions](https://beej.us/guide/bgc/html/split/variadic-functions.html)

### AI Usage

AI (Claude, by Anthropic) was used in the following parts of this project:

- **Debugging the test file**: Identifying undefined behaviour in early test code (uninitialized pointer passed to `ft_printf`, `NULL` passed to `printf`).
- **README drafting**: Generating the initial structure and content of this file, later reviewed and adapted.

AI was **not** used to write the implementation of `ft_printf` itself.