*This activity has been created as part of the 42 curriculum by mambah.*

# get_next_line

## Description

**get_next_line** is a core C programming project at 42. The goal of this project is to implement a function that reads and returns a single line at a time from a given file descriptor (`fd`), including the terminating newline character (`\n`) when present, until the end of the file is reached.

This project introduces **static variables** in C, dynamic buffer management with `read()`, and strict memory leak prevention across repeated function calls.

---

## Instructions

### Compilation

Because `get_next_line` does not use a `Makefile`, you compile its source files directly alongside your own `main.c` using the `-D BUFFER_SIZE=n` flag to define the read buffer size:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

You can also compile it without specifying `-D BUFFER_SIZE` (a default value of `42` is defined in `get_next_line.h`):

```bash
cc -Wall -Wextra -Werror get_next_line.c get_next_line_utils.c main.c -o gnl
```

### Usage Example

Include `"get_next_line.h"` in your C program and call `get_next_line(fd)` inside a loop until it returns `NULL` (remembering to `free()` each returned line):

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("example.txt", O_RDONLY);
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
```

---

## Algorithm & Technical Choices

To read only as much as needed without losing leftover data between calls, the algorithm relies on a **`static char *stash`** variable and is split into three steps:

1. **Reading into the stash (`ft_read_to_stash`):** Dynamically allocates a temporary buffer of size `BUFFER_SIZE + 1` on the heap (avoiding stack overflow on very large `BUFFER_SIZE` values like `10000000`) and reads chunks until a `\n` is found in `stash` or `EOF` is reached.
2. **Extracting the line (`ft_extract_line`):** Copies characters from the beginning of `stash` up to and including the first `\n` (or `\0` at `EOF`) using `ft_substr`.
3. **Cleaning the stash (`ft_clean_stash`):** Keeps only the remaining characters after the `\n` for the next call and frees the previous `stash` to ensure zero memory leaks.

---

## Resources

### Documentation & References
* Linux Programmer's Manual (`man 2 read`, `man 3 malloc`, `man 3 free`, `man 2 open`).
* 42 Norm v4 documentation.

### Use of AI
During this project, I used an AI assistant as a learning and debugging partner, mainly to:
* **Understand core concepts:** Clarifying how `static` variables persist across function calls and how `read()` behaves at `EOF` or on errors.
* **Review edge cases & memory management:** Spotting potential memory leaks or off-by-one indexing issues in my stash cleanup logic after writing my own code.
