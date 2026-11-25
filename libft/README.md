*This project has been created as part of the 42 curriculum by fmourett.*

# Libft 42

> This project aims to help you understand how these functions work by implement-
ing them yourself and learning to use them effectively.

## Description

My own custom header to help futur development.
I had to reimplement a set of functions from the libc. Your version will have
the same prototypes and behaviors as the originals, adhering strictly to their definitions
in the man page. The only difference will be their names, which must start with the ’ft_’
prefix.

For example, strlen becomes ft_strlen.
You must write your own functions that implement the following originals. They must not rely on any external functions.

## Instructions

Run the command `make` to create a libft.a file.

If you want to clean every files created during the compilation, you can run the command `make clean` and it will keep the libft.a file or `make fclean` and everything will be cleaned up, including the .a file.

## Resources :

The one and only **man**.

[KooR.fr](https://koor.fr/)

And bit of AI to make testing functions easier

## The Library

### Functions from man

| Function Name | Descriptions |
| --- | --- |
| `ft_isalpha` | Checks if a character is an alphabetic letter.| 
| `ft_isdigit` | Checks if a character is a digit.| 
| `ft_isalnum` | Checks if a character is alphanumeric.| 
| `ft_isascii` | Checks if a character belongs to the ASCII set.|
| `ft_isprint` | Checks if a character is printable.|
| `ft_strlen` | Returns the length of a string.|
| `ft_memset` | Fills a memory area with a specific byte.|
| `ft_bzero` | Sets a memory area to zero.|
| `ft_memcpy` | Copies bytes from one memory area to another.|
| `ft_memmove` | Copies bytes between memory areas, even if they overlap.|
| `ft_strlcpy` | Copies a string into a destination with size protection.|
| `ft_strlcat` | Appends a string to a destination with size protection.|
| `ft_toupper` | Converts a lowercase letter to uppercase.|
| `ft_tolower` | Converts an uppercase letter to lowercase.|
| `ft_strchr` | Finds the first occurrence of a character in a string.|
| `ft_strrchr` | Finds the last occurrence of a character in a string.|
| `ft_strncmp` | Compares two strings up to a given number of characters.|
| `ft_memchr` | Finds the first occurrence of a byte in a memory area.|
| `ft_memcmp` | Compares two memory areas.|
| `ft_strnstr` | Finds a substring within a string, up to a given length.|
| `ft_atoi` | Converts a string to an integer.|
| `ft_calloc` | Allocates memory and initializes it to zero.|
| `ft_strdup` | Duplicates a string into newly allocated memory.|

### Special functions

| Function Name | Descriptions |
| --- | --- |
| `ft_substr` | Extracts a substring from a string.|
| `ft_strjoin` | Concatenates two strings into a new string.|
| `ft_strtrim` | Removes specified characters from the beginning and end of a string.|
| `ft_split` | Splits a string into an array of strings using a delimiter.|
| `ft_itoa` | Converts an integer into a string.|
| `ft_strmapi` | Applies a function to each character and creates a new string.|
| `ft_striteri` | Applies a function to each character, modifying the original string.|
| `ft_putchar_fd` | Writes a character to a file descriptor.|
| `ft_putstr_fd` | Writes a string to a file descriptor.|
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor.|
| `ft_putnbr_fd` | Writes an integer to a file descriptor.|

### Functions using t_list

| Function Name | Descriptions |
| --- | --- |
| `ft_lstnew` | Creates a new list element.|
| `ft_lstadd_front` | Adds an element to the beginning of a list.|
| `ft_lstsize` | Counts the number of elements in a list.|
| `ft_lstlast` | Returns the last element of a list.|
| `ft_lstadd_back` | Adds a node at the end of the list.|
| `ft_lstdelone` | Takes a node as parameter and frees its content using a specified function.|
| `ft_lstclear` | Deletes and frees the given node and all its successors, using a specified function and free.|
| `ft_lstiter` | Iterates through a list and applies a specified function to the content of each node.|
| `ft_lstmap` | Iterates through a list, applies  a specified function to each node’s content, and creates a new list.|
