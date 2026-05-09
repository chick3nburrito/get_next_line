# get_next_line

`get_next_line` is a systems programming project from the 42 curriculum focused on implementing a robust, memory-safe line reader for file descriptors in C.

It emulates core behavior found in standard I/O libraries by handling buffered input and maintaining persistent state across function calls.

## Result

✅ Final Grade: **100/100**

---

# What This Project Demonstrates (Industry Perspective)

This project reflects skills directly relevant to backend and systems-level engineering:

- stream processing design
- memory-safe C programming
- stateful function architecture
- low-level I/O handling
- buffer management strategies
- production-style edge case handling

---

# Core Requirement

Implement a function:

```c
char *get_next_line(int fd);
```

that returns:
- one complete line per call
- `NULL` at end of file or error

while preserving unread data between calls.

---

# Key Design Choice: Linked List Buffering

This implementation uses a **linked list as a dynamic buffer system**.

### Why this matters:

Instead of relying on static or oversized buffers, a linked list enables:

- incremental storage of read chunks
- efficient handling of unknown input sizes
- minimal reallocations
- controlled memory lifecycle per node
- scalable performance for large files

Each node stores a segment of data until a full line is assembled.

---

# Execution Flow

Each call to `get_next_line`:

1. Reads from file descriptor using `read()`
2. Appends data into a linked list buffer
3. Searches for newline delimiter (`\n`)
4. Extracts a complete line if available
5. Preserves remaining data in the linked list
6. Frees only consumed nodes safely

---

# Edge Cases Handled

- empty files
- no newline at EOF
- extremely long lines (larger than buffer size)
- repeated calls until EOF
- invalid file descriptors
- partial reads across multiple buffers

---

# Performance Characteristics

- optimized for sequential reads
- minimal memory overhead per read chunk
- avoids repeated full-string reallocations
- efficient amortized line construction

---

# Memory Management Strategy

- per-node allocation for each buffer chunk
- strict ownership tracking of nodes
- safe cleanup of consumed data
- no leaks under continuous usage
- defensive handling of EOF and error states

---

# Technical Breakdown

## File I/O Layer
- `read()` system call
- file descriptor abstraction
- buffered stream processing

## Data Structure Layer
- linked list-based dynamic buffer
- incremental data aggregation
- node-wise memory control

## State Management
- persistent buffer between function calls
- partial read retention
- stateless API with internal state handling

---

# Compilation

```bash
cc -Wall -Wextra -Werror get_next_line.c get_next_line_utils.c main.c
```

---

# Usage Example

```c
int fd = open("file.txt", O_RDONLY);
char *line;

while ((line = get_next_line(fd)) != NULL)
{
    printf("%s", line);
    free(line);
}
close(fd);
```

---

# Skills Relevant to Industry

This project maps directly to real-world systems tasks such as:

- building stream parsers
- implementing I/O abstractions
- designing memory-safe C components
- handling continuous data ingestion
- writing reusable low-level utilities

---

# Tech Stack

- C
- Unix system calls (`read`, `open`, `close`)
- GCC
- Makefile
- Linked list data structures

---

# Author

get_next_line project completed as part of the 42 Network curriculum.  
Validated with a final score of **100/100**.
