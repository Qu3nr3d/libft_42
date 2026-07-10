*This project has been created as part of the 42 curriculum by kgirczyc.*

# libft

## Description

`libft` is a custom C library built for the 42 curriculum. Its purpose is to recreate essential C standard library functions while following 42 school coding standards and ensuring safe memory handling. The library serves as a reusable utility collection for future projects and includes functions for character checking, memory management, string manipulation, conversion, output, and linked list handling.

## Library Description

This library contains 44 functions implemented from scratch in C. It provides replacements for common standard library calls and grouped helpers for:

- Character classification
- Memory operations
- String inspection and copying
- String transformation
- Numeric conversion
- File descriptor output
- Generic singly linked list management

The linked list utilities use a generic `t_list` structure with a `void *content` pointer and support list creation, insertion, traversal, mapping, and cleanup.

## Instructions

### Compilation

Build the static library with:

```bash
make
```

This command produces `libft.a` in the project root.

### Cleaning

```bash
make clean   # remove object files
make fclean  # remove object files and library archive
make re      # rebuild from scratch
```

### Usage

Include the header and link against `libft.a`:

```bash
gcc -Wall -Wextra -Werror -I. your_program.c libft.a -o your_program
```

Then call any `ft_` function in your program.

## Resources

- 42 school `libft` project subject
- C standard library documentation (`man 3` pages)
- GNU Make manual
- Online references for string and memory functions

### AI Usage

AI was used only to revise and format this README file. No source code functions were generated or modified by AI; the assistance focused on documentation structure and compliance with the README requirements.

## Project Structure

- `Makefile` — build rules and targets
- `libft.h` — function declarations and `t_list` definition
- `ft_*.c` — implementation source files
- `libft.a` — generated static library after `make`
- `README.md` — project documentation

## Examples

### String operations

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    const char *text = "hello world";
    printf("length = %zu\n", ft_strlen((char *)text));
    printf("found = %s\n", ft_strchr(text, 'o'));
    return 0;
}
```

### Linked list usage

```c
#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void print_content(void *content)
{
    printf("%s\n", (char *)content);
}

int main(void)
{
    t_list *head = ft_lstnew("one");
    ft_lstadd_back(&head, ft_lstnew("two"));
    ft_lstiter(head, print_content);
    ft_lstclear(&head, free);
    return 0;
}
```

## Function Overview

### Character classification

- `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`
- `ft_tolower`, `ft_toupper`

### Memory operations

- `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`

### String functions

- `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`
- `ft_strlcpy`, `ft_strlcat`
- `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`
- `ft_strmapi`, `ft_striteri`

### Conversion

- `ft_atoi`, `ft_itoa`

### Output

- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Linked lists

- `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`, `ft_lstsize`, `ft_lstlast`
- `ft_lstiter`, `ft_lstmap`, `ft_lstdelone`, `ft_lstclear`

## Notes

This project is educational and designed for the 42 curriculum. While the implementations follow standard behavior, the library is intended for learning and internal use. For production applications, use the system C standard library.
