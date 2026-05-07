*This activity has been created as part of the 42 curriculum by chameng.*

# LIBFT

This is 42 libft project.
# Description

This project consists of creating a custom library written in C, designed to provide reusable functions that simplify common programming tasks.

The goal of this project is to:
    •    Reinforce understanding of low-level programming concepts
    •    Build a personal standard library from scratch
    •    Improve code organization, modularity, and reusability

The library includes functions related to:
    •    Memory management
    •    String manipulation
    •    Character checks
    •    Linked list handling (if applicable)

This project serves as a foundation for future 42 projects, where this library will be reused and expanded.

# Instructions

### Compilation

```bash
make
```

### Remove object files

```bash
make clean
```

### Full cleanup (object files + libft.a)

```bash
make fclean
```

### Recompile from scratch

```bash
make re
```

---

## Usage

Link the library when compiling your own programs:

```bash
gcc main.c libft.a -o program
```

---

# Resources
Helpful online resources:
    •    https://man7.org/linux/man-pages/
    •    https://cplusplus.com/reference/cstring/
    •    https://www.geeksforgeeks.org/c-programming-language


# AI Usage 
AI tools (such as ChatGPT) were used for:
    •    Understanding concepts and clarifying function behavior
    •    Structuring the README file

## The library includes the following categories of functions:

 ```
Character Functions
    •    ft_isalpha
    •    ft_isdigit
    •    ft_isalnum
    •    ft_isascii
    •    ft_isprint

String Functions
    •    ft_strlen
    •    ft_strdup
    •    ft_strcpy
    •    ft_strncmp
    •    ft_strjoin
	•    ft_strrchr
    •    ft_strchr
    •    ft_strnstr
    •    ft_strlcat
    •    ft_strlcpy
	•    ft_atoi
    •    ft_itoa
    •    ft_strtrim
	•    ft_strmapi
    •    ft_striteri

File descriptor
	•    ft_putchar_fd
    •    ft_putstr_fd
    •    ft_putnbr_fd
    •    ft_putendl_fd

Memory Functions
    •    ft_memset
    •    ft_memcpy
    •    ft_memmove
	•    ft_memcmp
    •    ft_memchr
    •    ft_bzero
    •    ft_calloc

Linked List Functions
    •    ft_lstnew
    •    ft_lstadd_front
    •    ft_lstsize
    •    ft_lstlast
    •    ft_lstclear
	•    ft_lstadd_back
    •    ft_lstdelone
    •    ft_lstiter
    •    ft_lstmap

Each function has been implemented from scratch, following standard C behavior, without using forbidden functions.