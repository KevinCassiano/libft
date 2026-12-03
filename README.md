*This project has been created as part of the 42 curriculum by kdas-nev.*

# Libft

## Description

Libft is the first project of the 42 curriculum. The goal is to build a
personal C library, `libft.a`, that re-implements standard libc functions
and adds extra utility functions, to be reused in later projects.
All functions are declared in `libft.h`.

**Part 1: libc functions**

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| Conversion | `ft_atoi` |

**Part 2: additional functions**

| Function | Description |
|---|---|
| `ft_substr` | New string extracted from `s`, starting at `start`, with at most `len` characters. |
| `ft_strjoin` | New string resulting from the concatenation of `s1` and `s2`. |
| `ft_strtrim` | Copy of `s1` without the characters of `set` at the beginning and at the end. |
| `ft_split` | Splits a string using a delimiter; returns a NULL-terminated array of new strings. |
| `ft_itoa` | Converts an integer to a newly allocated string. |
| `ft_strmapi` | Applies a function to each character and returns a new string with the results. |
| `ft_striteri` | Applies a function to each character, modifying the string in place. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

**Part 3: linked lists** (using the `t_list` type)

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstsize` | Counts the nodes in the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstdelone` | Frees a node's content (using `del`) and the node itself. |
| `ft_lstclear` | Frees a node and all its successors, then sets the list pointer to NULL. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to each node's content. |

## Instructions

Build the library (creates `libft.a` at the root of the repository):

    make

Other rules: `make clean`, `make fclean`, `make re`.

To use it, add `#include "libft.h"` to your source files and compile with:

    cc -Wall -Wextra -Werror main.c -L. -lft -o program

## Resources

**References**

- Linux manual pages: `man 3 strlen`, `man 3 memmove`, `man 2 write`, etc.
- GNU Make manual: https://www.gnu.org/software/make/manual/
- GeeksforGeeks, C programming: https://www.geeksforgeeks.org/c/c-programming-language/

**Use of AI**

AI was used as a tutor and code reviewer, mainly to:

- Validate my solutions after I wrote them, checking logic and edge cases.
- Guide me through specific bugs, especially when my functions behaved
  differently from the original libc ones (for example `NULL` arguments and
  `size_t` underflow).
- Explain concepts when I was stuck (pointers, `const` casts, `t_list **`
  vs `t_list *`, file descriptors).

In a few cases it suggested a fix for a specific bug (for example in
`ft_lstadd_back`, `ft_lstclear` and `ft_strlcat`), which I then understood
and applied. I wrote the functions myself and can explain each one.