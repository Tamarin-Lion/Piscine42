*This activity has been created as part of the 42 curriculum by nbenhass*

# Libft - Your very first C library

## Description

**Libft** is the first project in the 42 curriculum. The goal of this activity is to code a C static library (`libft.a`) containing a collection of general-purpose functions that your future programs will rely upon.

C programming can be quite tedious without access to standard helper functions. This project aims to help you understand how these functions work internally by implementing them yourself, mastering memory allocation, pointer manipulation, and foundational algorithms.

The project is structured into three main parts:
1. **Libc functions:** Re-implementation of standard functions from the C library (`ft_strlen`, `ft_memcpy`, `ft_atoi`, etc.) adhering to their standard `man` behaviors.
2. **Additional functions:** Development of non-standard utility functions or functions present in libc under a different form (`ft_substr`, `ft_strjoin`, `ft_split`, `ft_itoa`, etc.).
3. **Linked List functions:** Implementation of functions manipulating nodes and lists using a specific structure (`t_list`).

---

## Library Overview & Detailed Specifications

### 1. Libc Functions

These functions have the exact same prototypes and behaviors as their standard `libc` counterparts, prefixed with `ft_`.

#### Character Classification & Conversion (`<ctype.h>`)
* `ft_isalpha`: Tests for an alphabetic character. Returns `1` if true, `0` if false.
* `ft_isdigit`: Tests for a digit (`0` through `9`). Returns `1` if true, `0` if false.
* `ft_isalnum`: Tests for an alphanumeric character. Returns `1` if true, `0` if false.
* `ft_isascii`: Tests for an ASCII character (`0` through `127`). Returns `1` if true, `0` if false.
* `ft_isprint`: Tests for any printable character including space. Returns `1` if true, `0` if false.
* `ft_toupper`: Converts a lower-case letter to corresponding upper-case.
* `ft_tolower`: Converts an upper-case letter to corresponding lower-case.

#### String Manipulation (`<string.h>`)
* `ft_strlen`: Calculates the length of a string.
* `ft_strchr`: Locates the first occurrence of a character in a string.
* `ft_strrchr`: Locates the last occurrence of a character in a string.
* `ft_strncmp`: Compares two strings up to `n` bytes.
* `ft_strnstr`: Locates a substring in a string, where search is limited to `len` characters.
* `ft_strlcpy`: Copies up to `size - 1` characters from string `src` to `dst`, NUL-terminating the result.
* `ft_strlcat`: Appends string `src` to the end of `dst` up to `size` total bytes, NUL-terminating the result.

#### Memory Management (`<string.h>` / `<stdlib.h>`)
* `ft_memset`: Fills a byte string with a byte value.
* `ft_bzero`: Writes zero-valued bytes to a byte string.
* `ft_memcpy`: Copies `n` bytes from memory area `src` to memory area `dst`.
* `ft_memmove`: Copies `n` bytes from memory area `src` to `dst` handling memory overlap correctly.
* `ft_memchr`: Scans memory for a character.
* `ft_memcmp`: Compares byte string `s1` against byte string `s2`.
* `ft_calloc`: Allocates memory for an array of `nmemb` elements of `size` bytes and initializes all bytes to zero. (If `nmemb` or `size` is `0`, returns a unique pointer that can be freed).
* `ft_strdup`: Duplicates a string using `malloc`.

#### Conversions
* `ft_atoi`: Converts the initial portion of a string to an integer (`int`).

---

### 2. Additional Functions

Functions that are either not in `libc` or present in a different form.

* `ft_substr`:
  * **Prototype:** `char *ft_substr(char const *s, unsigned int start, size_t len);`
  * **Description:** Allocates (with `malloc(3)`) and returns a substring from `s`, starting at index `start` with maximum length `len`.
* `ft_strjoin`:
  * **Prototype:** `char *ft_strjoin(char const *s1, char const *s2);`
  * **Description:** Allocates (with `malloc(3)`) and returns a new string resulting from the concatenation of `s1` and `s2`.
* `ft_strtrim`:
  * **Prototype:** `char *ft_strtrim(char const *s1, char const *set);`
  * **Description:** Allocates (with `malloc(3)`) and returns a copy of `s1` with characters specified in `set` trimmed from the start and end of the string.
* `ft_split`:
  * **Prototype:** `char **ft_split(char const *s, char c);`
  * **Description:** Allocates (with `malloc(3)`) and returns an array of strings obtained by splitting `s` using character `c` as delimiter. The array is `NULL`-terminated.
* `ft_itoa`:
  * **Prototype:** `char *ft_itoa(int n);`
  * **Description:** Allocates (with `malloc(3)`) and returns a string representing the integer `n`. Handles negative values.
* `ft_strmapi`:
  * **Prototype:** `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));`
  * **Description:** Applies function `f` to each character of `s` (passing index and character) to create a new string with `malloc(3)`.
* `ft_striteri`:
  * **Prototype:** `void ft_striteri(char *s, void (*f)(unsigned int, char*));`
  * **Description:** Applies function `f` to each character of `s`, passing its index as first argument and its memory address as second.
* `ft_putchar_fd`:
  * **Prototype:** `void ft_putchar_fd(char c, int fd);`
  * **Description:** Outputs character `c` to the given file descriptor `fd`.
* `ft_putstr_fd`:
  * **Prototype:** `void ft_putstr_fd(char *s, int fd);`
  * **Description:** Outputs string `s` to the given file descriptor `fd`.
* `ft_putendl_fd`:
  * **Prototype:** `void ft_putendl_fd(char *s, int fd);`
  * **Description:** Outputs string `s` followed by a newline to the given file descriptor `fd`.
* `ft_putnbr_fd`:
  * **Prototype:** `void ft_putnbr_fd(int n, int fd);`
  * **Description:** Outputs integer `n` to the given file descriptor `fd`.

---

### 3. Linked List Functions

The structure declared in `libft.h` for list manipulation is:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

* `ft_lstnew`: Allocates and returns a new node. `content` is initialized with the value of the parameter `content`, `next` is set to `NULL`.
* `ft_lstadd_front`: Adds the node `new` at the beginning of the list.
* `ft_lstsize`: Counts the number of nodes in a list.
* `ft_lstlast`: Returns the last node of the list.
* `ft_lstadd_back`: Adds the node `new` at the end of the list.
* `ft_lstdelone`: Frees the content of the node using the function `del` given as parameter and frees the node itself.
* `ft_lstclear`: Deletes and frees the given node and all its successors using `del` and `free(3)`. Finally, sets the pointer to the list to `NULL`.
* `ft_lstiter`: Iterates through list `lst` and applies function `f` to the content of each node.
* `ft_lstmap`: Iterates through `lst`, applies function `f` to each node's content, and creates a new list resulting from successive applications of `f`. `del` is used to delete content if memory allocation fails.

---

## Instructions

### Technical Rules
* Language: C (adhering to Norminette rules).
* Memory leak policy: No memory leaks are tolerated; all heap memory must be freed.
* Forbidden features: Global variables and the `restrict` qualifier (C99) are forbidden. Helper functions must be defined as `static`.
* All source files must be located at the root of the repository.

### Compilation

The library is compiled using `cc` with flags `-Wall -Wextra -Werror`.

To compile the library:
```bash
make
```

### Makefile Rules
* `make` / `make all`: Compiles all source files into objects and generates `libft.a`.
* `make clean`: Removes all `.o` object files.
* `make fclean`: Removes all `.o` object files and the generated `libft.a` binary.
* `make re`: Performs `fclean` followed by `all` to re-compile from scratch.

---

## Resources

### Documentation & References
* C Standard Library Man Pages (`man 3 strlen`, `man 3 malloc`, etc.)
* [BSD String Utilities Specification](https://www.freebsd.org/cgi/man.cgi) (for `strlcpy`, `strlcat`, `bzero`)
* 42 Intranet Documentation: AI Crescendo Approach & Guidelines

### Use of AI Tools

In accordance with 42 AI Guidelines, AI tools (such as ChatGPT, Claude, Copilot) were used strictly as an educational assistant to clarify theoretical concepts, understand manual pages, and generate documentation.

Specifically, AI was used for:
* **Documentation & Formatting:** Structuring and generating this `README.md` file following prompt requirements.
* **Concept Clarification:** Explaining edge cases in complex pointer operations (e.g., overlapping memory in `memmove`, edge-case bounds in `strlcat`).
* **Test Case Generation Ideas:** Brainstorming potential edge cases (NULL pointers, zero allocation limits) for unit testing.

**AI was NOT used to directly write or copy-paste production code without understanding.** All reasoning and implementation of `.c` functions and Makefile rules were authored and verified manually to ensure deep comprehension during peer-evaluations and exams.
