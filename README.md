*This project has been created as part of the 42 curriculum by jenofoma.*

# ft_printf

## Description

A reimplementation of the libc `printf()`, built as the static library
`libftprintf.a`. The prototype is:

```c
int	ft_printf(const char *format, ...);
```

It handles the conversions `%c %s %p %d %i %u %x %X %%`, writes to standard
output, and returns the number of characters printed, or `-1` on error. The
point of the project is variadic functions: reading an unknown number of
arguments whose types are known only from the format string.

## Instructions

```sh
make            # builds libftprintf.a
make clean      # removes object files
make fclean     # removes object files and the library
make re         # fclean + all
```

Use it in a program:

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("%s is %d years old, at %p\n", "Ada", 36, (void *)0);
	return (0);
}
```

```sh
cc -Wall -Wextra -Werror main.c -I. libftprintf.a
```

## Algorithm and data structure

### One pass over the format string

`ft_printf` walks the format string once, left to right:

1. An ordinary character is written and counted.
2. A `%` starts a conversion. `ft_parse` reads the specifier that follows into
   the state struct, then `ft_convert` dispatches on it. Each branch reads
   exactly one argument with `va_arg`, using the type that the conversion
   implies.
3. At the end of the string, the total count is returned.

No buffering is done (the subject forbids it): every character goes straight to
`write`.

### The state struct

```c
typedef struct s_printf
{
	va_list	ap;
	int		count;
	char	conv;
}	t_printf;
```

All the state lives in one struct, and every helper takes a pointer to it.

- **`ap`: the argument list.** Keeping the `va_list` inside the struct and
  passing the struct by pointer means every helper uses the same `va_list`
  object. If a `va_list` is passed *by value* to a function that calls
  `va_arg`, the C standard says the caller's copy is indeterminate afterwards.
  It happens to work on x86-64, where `va_list` is an array type, but it isn't
  portable. Going through a pointer is.
- **`count`: characters printed so far.** Every byte goes through
  `ft_putchar_pf`, the only function that calls `write`. It increments
  `count`. If `write` fails, it sets `count` to `-1`, and from then on it
  writes nothing. So error handling is in one place, and `ft_printf` returns
  `count` as it is.
- **`conv`: the current conversion character.** It's filled in by the parse
  step. Keeping parsing and printing apart is what makes the code extensible:
  the bonus flags (`-0.# +` and width) sit between `%` and the conversion
  character. Supporting them means adding fields to the struct and to
  `ft_parse`, without rewriting the printers.

### One number printer for six conversions

`ft_putnbr_base_pf(pf, n, base)` prints an `unsigned long` in any base,
recursively: it prints `n / base` first, then the last digit. The base is a
digit string, so its length gives the radix:

| Conversion | `va_arg` type | Printed as |
|---|---|---|
| `%d` `%i` | `int` | sign handled by `ft_print_int`, then base `"0123456789"` |
| `%u` | `unsigned int` | base `"0123456789"` |
| `%x` | `unsigned int` | base `"0123456789abcdef"` |
| `%X` | `unsigned int` | base `"0123456789ABCDEF"` |
| `%p` | `void *` | `"0x"` then lowercase hex, or `(nil)` for NULL |

`ft_print_int` widens the `int` to a `long` before negating it, because
`-INT_MIN` does not fit in an `int`. Nothing is allocated, so there is nothing
to free and no allocation can fail.

### Behaviour in undefined cases

These match glibc on Linux, the libc the output is compared against:

| Input | Output |
|---|---|
| `%s` with `NULL` | `(null)` |
| `%p` with `NULL` | `(nil)` |
| unknown conversion, e.g. `%y` | `%y` printed as is |
| `%` at the end of the string | returns `-1` |
| `ft_printf(NULL)` | returns `-1` |

## Resources

- `man 3 printf`, `man 3 stdarg`
- [cppreference: Variadic functions](https://cppreference.com/c/variadic)
- [Variadic Functions in C](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)
- 

### Use of AI
AI was used in this project as a reviewer: reviewed my code and ran testers + helped draft this README.
