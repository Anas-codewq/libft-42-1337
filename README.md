*This project has been created as part of the 42 curriculum by aherradi.*

# Libft

## Description

Libft is my first own C library. The goal of the project is to understand how common standard C functions work by reimplementing them from scratch, and to build a set of useful utilities that can be reused in future 42 projects.

The library is compiled into a static archive, `libft.a`, using `ar`.

### Library contents

**Part 1 - Libc functions** (same behavior as the originals)

`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
`ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`
`ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`, `ft_atoi`

**Part 2 - Additional functions**

- `ft_substr`: returns a substring of a string
- `ft_strjoin`: concatenates two strings into a new one
- `ft_strtrim`: trims a set of characters from both ends of a string
- `ft_split`: splits a string into a NULL-terminated array using a delimiter
- `ft_itoa`: converts an integer to a string
- `ft_strmapi`: applies a function to each character and returns a new string
- `ft_striteri`: applies a function to each character of a string in place
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`: write to a file descriptor

**Part 3 - Linked lists** (using t_list)

- `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`
- `ft_lstsize`, `ft_lstlast`
- `ft_lstdelone`, `ft_lstclear`
- `ft_lstiter`, `ft_lstmap`

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```
## Instructions

### Compilation

All files are compiled with `cc -Wall -Wextra -Werror`.

```sh
make          # builds libft.a
make clean    # removes object files
make fclean   # removes object files and libft.a
make re       # rebuilds everything
```

### Usage

Include the header in your code and link against the library:

```c
#include "libft.h"
```

```sh
cc -Wall -Wextra -Werror main.c libft.a -o my_program
```

## Resources

- `man` pages for the reimplemented functions (`man strlen`, `man memmove`, etc.)
- Peer discussions with other 42 students
