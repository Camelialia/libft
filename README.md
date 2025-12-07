*This project has been created as part of the 42 curriculum by czahi.*

## Description

Libft is the first C project in the 42 curriculum. The objective is to recreate a library of essential C functions to understand their internal workings.

By recoding these functions from scratch, we learn the fundamental concepts of the C language: pointers, memory management (allocation/freeing), string manipulation, and data structures like linked lists.

This library will serve as the foundation for all future C projects at 42.

## Library Functions

The project is divided into three parts:

### Part 1 - Libc Functions
Character classification: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`
String operations: `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`
Memory functions: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`
String copy/concatenation: `ft_strlcpy`, `ft_strlcat`
Character conversion: `ft_toupper`, `ft_tolower`
Conversion: `ft_atoi`
Memory allocation: `ft_calloc`, `ft_strdup`

### Part 2 - Additional Functions
String manipulation: `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`
Conversion: `ft_itoa`
String iteration: `ft_strmapi`, `ft_striteri`
Output to file descriptor: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Part 3 - Linked Lists
`ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`

## Instructions

### Compilation

The library is compiled with the following commands:

```bash
# Compile the library
make

# Clean object files (.o)
make clean

# Complete clean (objects + library)
make fclean

# Recompile everything
make re
```

### Compile your program with the library:
```bash
gcc main.c libft.a -o programme
```

### Usage example
After compilation, include `libft.h` and use functions prefixed with `ft_` (e.g., `ft_strlen()` instead of `strlen()`).

## Resources

### Documentation
- Man pages (system documentation)
- Discussions with peers

### AI Usage
- To deepen understanding of complex concepts
- To analyze errors without obtaining direct solutions

All code was written manually, AI served only as a learning assistant.

## License
This project is part of the 42 School curriculum and is made for educational purposes.