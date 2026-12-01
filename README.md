*This project has been created as part of the 42 curriculum by natlas.*

# LIBFT

## Description

The main goal of this project is for 42 students to create their own static
library, `libft.a`. This library contains functions that will be used in many
later projects of the curriculum.

In this project, I reimplemented some functions of the C standard library
(libc) from scratch, in order to understand how they work. In addition, I
wrote helper functions that are not part of libc, as well as functions for
working with linked lists. The function prototypes are gathered in the
`libft.h` header file, and the library is built with a `Makefile`.

## Library contents

### Part 1: Libc functions

#### `<ctype.h>`

- `ft_isalpha`: Checks whether a character is a letter (`a`–`z`, `A`–`Z`).
- `ft_isdigit`: Checks whether a character is a decimal digit (`0`–`9`).
- `ft_isalnum`: Checks whether a character is a letter or a digit.
- `ft_isascii`: Checks whether a value belongs to the ASCII set (0–127).
- `ft_isprint`: Checks whether a character is printable, including space.
- `ft_toupper`: Converts a lowercase letter to uppercase.
- `ft_tolower`: Converts an uppercase letter to lowercase.

#### `<string.h>`

- `ft_strlen`: Returns the length of a string.
- `ft_strchr`: Finds the first occurrence of a character in a string.
- `ft_strrchr`: Finds the last occurrence of a character in a string.
- `ft_strncmp`: Compares at most `n` characters of two strings.
- `ft_strlcpy`: Copies a string into a buffer of a given size, always
  null-terminating the result. Comes from BSD; glibc provides it since
  version 2.38.
- `ft_strlcat`: Appends a string to another within a buffer of a given size,
  always null-terminating the result. Comes from BSD; glibc provides it since
  version 2.38.
- `ft_strnstr`: Finds a substring within the first `len` characters of a
  string. Comes from BSD; not available in glibc.
- `ft_memset`: Fills the first `n` bytes of a memory area with a given byte.
- `ft_memcpy`: Copies `n` bytes from one memory area to another (the areas
  must not overlap).
- `ft_memmove`: Copies `n` bytes from one memory area to another (the areas
  may overlap).
- `ft_memchr`: Finds the first occurrence of a byte in the first `n` bytes of
  a memory area.
- `ft_memcmp`: Compares the first `n` bytes of two memory areas.
- `ft_strdup`: Returns a newly allocated copy of a string.

#### `<strings.h>`

- `ft_bzero`: Sets the first `n` bytes of a memory area to zero. Comes from
  BSD and is not part of the C standard; `memset(s, 0, n)` is the standard
  equivalent.

#### `<stdlib.h>`

- `ft_atoi`: Converts the initial part of a string to an `int`.
- `ft_calloc`: Allocates memory for an array of `nmemb` elements of `size`
  bytes each and sets it to zero. Returns `NULL` if `nmemb * size` would
  overflow. If `nmemb` or `size` is `0`, returns a unique pointer that can be
  passed to `free()`.

### Part 2: Additional functions

- `ft_substr`: Returns a new string containing up to `len` characters of `s`,
  starting at index `start`. Returns `NULL` if `s` is `NULL` or the
  allocation fails.
- `ft_strjoin`: Returns a new string made of `s1` followed by `s2`. Returns
  `NULL` if either string is `NULL` or the allocation fails.
- `ft_strtrim`: Returns a copy of `s1` with the characters in `set` removed
  from its beginning and end. Returns `NULL` if either argument is `NULL` or
  the allocation fails.
- `ft_split`: Splits a string by the delimiter `c` and returns a
  `NULL`-terminated array of new strings. Returns `NULL` if `s` is `NULL` or
  any allocation fails.
- `ft_itoa`: Returns a new string representing the given integer. Returns
  `NULL` if the allocation fails.
- `ft_strmapi`: Returns a new string made by applying a function to each
  character of `s` and its index. Returns `NULL` if an argument is `NULL` or
  the allocation fails.
- `ft_striteri`: Applies a function to each character of `s`, in place, with
  its index.
- `ft_putchar_fd`: Writes a character to the given file descriptor.
- `ft_putstr_fd`: Writes a string to the given file descriptor.
- `ft_putendl_fd`: Writes a string followed by a newline to the given file
  descriptor.
- `ft_putnbr_fd`: Writes an integer to the given file descriptor.

### Part 3: Linked list

The list functions work on the following structure, declared in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- `ft_lstnew`: Allocates a new node with the given content and `next` set to
  `NULL`.
- `ft_lstadd_front`: Adds a node at the beginning of a list.
- `ft_lstsize`: Counts the nodes in a list.
- `ft_lstlast`: Returns the last node of a list, or `NULL` if the list is
  empty.
- `ft_lstadd_back`: Adds a node at the end of a list.
- `ft_lstdelone`: Frees a node's content with `del`, then frees the node. The
  next node is not freed.
- `ft_lstclear`: Frees a node and all the nodes after it, then sets the
  pointer to the list to `NULL`.
- `ft_lstiter`: Applies a function to the content of each node.
- `ft_lstmap`: Creates a new list by applying a function to the content of
  each node. If an allocation fails, everything created so far is freed and
  `NULL` is returned.

## Instructions

### Requirements

- A C compiler (`cc`)
- `make`
- `ar` (used to create the static library)

### Building the library

- Run `make` (or `make all`) to create `libft.a`. Each `.c` file is compiled into an object
  file (`.o`) with the `-Wall -Wextra -Werror` flags, and all object files are
  then archived into `libft.a` with `ar`. Running `make` again does nothing if
  no file has changed.
- Run `make clean` to remove the object files. `libft.a` is kept.
- Run `make fclean` to remove the object files and `libft.a`.
- Run `make re` to rebuild everything from scratch (`fclean`, then `all`).

### Using the library

Include the header in your source file:

```c
#include "libft.h"
```

Then compile your program together with the library:

```bash
cc -Wall -Wextra -Werror main.c libft.a -o program
```

The library must come after your source files on the command line, because
the linker reads its arguments from left to right.

#### Alternative usage

Link the library by name instead of by file path:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

- `-L.` looks for libraries in the current directory.
- `-lft` links `libft.a` (the linker adds the `lib` prefix and the `.a`
  suffix).

If your program is in another directory, tell the compiler where to find
`libft.h` and `libft.a`:

```bash
cc -Wall -Wextra -Werror main.c -I path/to/libft -L path/to/libft -lft -o program
```

- `-I path/to/libft` looks for `libft.h` in that directory.

## Resources

- [ISO/IEC 9899 (C standard), working draft N3220](https://www.open-std.org/jtc1/sc22/wg14/www/docs/n3220.pdf): Section 7.4, character handling (`<ctype.h>`), and section 7.26, string handling (`<string.h>`), including the rule that overlapping `memcpy` is undefined behaviour. Also section 7.22.1.4 (`<stdint.h>`), for the `uintptr_t` type used in `ft_memmove`: comparing pointers to different objects with `<` is undefined behaviour (section 6.5.9, paragraph 6), so `ft_memmove` converts both addresses to `uintptr_t` and compares them as integers; also the `SIZE_MAX` macro used in `ft_calloc`, as well as the general utilities section (`<stdlib.h>`) for `atoi` and `calloc`.
- `man 7 ascii`: ASCII table, used for character ranges and case conversion.
- Linux manual pages, section 3 (`man 3 <function>` on Ubuntu): Behaviour of
  the original libc functions.
- FreeBSD manual pages for [`strlcpy`](https://man.freebsd.org/cgi/man.cgi?query=strlcpy) and [`strlcat`](https://man.freebsd.org/cgi/man.cgi?query=strlcat): Behaviour of `strlcpy` and `strlcat`.
- [C header files – Codecademy](https://www.codecademy.com/resources/docs/c/header-files): How header files work.
- [Linked List Data Structure – GeeksforGeeks](https://www.geeksforgeeks.org/dsa/linked-list-data-structure/): How linked lists work.
- [Makefile Tutorial](https://makefiletutorial.com): How to write a Makefile.

### Use of AI

- **Understanding concepts:** AI helped me understand topics I was unsure
  about.
- **README:** AI helped me with the Markdown syntax and corrected my English grammar.
