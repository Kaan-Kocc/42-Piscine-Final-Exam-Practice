<div align="center">

# 42 Piscine Final Exam Practice

**Exercises I solved to prepare for the 42 İstanbul Piscine final exam.**

![Language](https://img.shields.io/badge/language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![School](https://img.shields.io/badge/school-42%20%C4%B0stanbul-000000?style=for-the-badge&logo=42&logoColor=white)
![Flags](https://img.shields.io/badge/flags--Wall%20--Wextra%20--Werror-red?style=for-the-badge)
![Exercises](https://img.shields.io/badge/exercises-67-informational?style=for-the-badge)

</div>

---

## About

The Piscine ends with a timed final exam. You get exercises one at a time, solve them in C without internet access, and submit them to an automatic grader. Each exercise has to match the expected output byte for byte, and you only move up a level after passing the current one. This repository collects the exam-style exercises I used for practice, sorted by the level they usually appear at.

## Contents

| Level | Folder | Exercises |
|:---|:---|:---:|
| [Level 0](#level-0) | [`level_0`](level_0) | 11 |
| [Level 1](#level-1) | [`level_1`](level_1) | 11 |
| [Level 2](#level-2) | [`level_2`](level_2) | 16 |
| [Level 3](#level-3) | [`level_3`](level_3) | 14 |
| [Level 4](#level-4) | [`level_4`](level_4) | 10 |
| [Level 5](#level-5) | [`level_5`](level_5) | 5 |

Exercise pools change a little between campuses and exam sessions, so the levels are a guide rather than a fixed list.

## Repository Structure

Exercises are grouped by level, and each one lives in its own folder, named after the exercise. The list exercises also include the header the exam provides:

```
42-Piscine-Final-Exam-Practice/
├── level_0/
│   ├── hello/
│   │   └── hello.c
│   └── ...
├── level_1/
├── level_2/
├── level_3/
│   ├── ft_list_size/
│   │   ├── ft_list.h
│   │   └── ft_list_size.c
│   └── ...
├── level_4/
└── level_5/
```

## Build & Test

Programs compile on their own:

```sh
gcc -Wall -Wextra -Werror level_1/first_word/first_word.c -o first_word
./first_word "  hello world"
```

Function exercises need your own `main`:

```sh
gcc -Wall -Wextra -Werror main.c level_1/ft_strlen/ft_strlen.c -o test
./test
```

To spot hidden characters in the output, pipe it through `cat -e`:

```sh
./first_word "  hello world" | cat -e
```

---

## Level 0

| Exercise | Type | Description |
|:---|:---|:---|
| `hello` | Program | Prints `Hello World!` followed by a newline. |
| `only_a` | Program | Prints the character `a`. |
| `only_z` | Program | Prints the character `z`. |
| `aff_a` | Program | Prints the first `a` in the string, or `a` if the argument count is not 1. |
| `aff_z` | Program | Prints `z` followed by a newline, whatever the input. |
| `aff_first_param` | Program | Prints the first argument. |
| `aff_last_param` | Program | Prints the last argument. |
| `ft_countdown` | Program | Prints the digits from 9 down to 0. |
| `maff_alpha` | Program | Prints the alphabet, alternating lowercase and uppercase (`aBcDe...`). |
| `maff_revalpha` | Program | Prints the alphabet in reverse, alternating case (`zYxWv...`). |
| `ft_print_numbers` | `void ft_print_numbers(void)` | Prints the digits 0 to 9. |

## Level 1

| Exercise | Type | Description |
|:---|:---|:---|
| `first_word` | Program | Prints the first word of a string. |
| `rev_print` | Program | Prints a string in reverse. |
| `ulstr` | Program | Swaps the case of every letter. |
| `repeat_alpha` | Program | Repeats each letter by its alphabet index (a = 1, b = 2, ...). |
| `search_and_replace` | Program | Replaces every occurrence of one character with another. |
| `rot_13` | Program | Shifts every letter 13 places in the alphabet. |
| `rotone` | Program | Shifts every letter one place (`z` becomes `a`). |
| `ft_putstr` | `void ft_putstr(char *str)` | Writes a string to standard output. |
| `ft_strcpy` | `char *ft_strcpy(char *s1, char *s2)` | Copies a string. |
| `ft_strlen` | `int ft_strlen(char *str)` | Returns the length of a string. |
| `ft_swap` | `void ft_swap(int *a, int *b)` | Swaps two integers. |

## Level 2

| Exercise | Type | Description |
|:---|:---|:---|
| `alpha_mirror` | Program | Replaces each letter with its mirror (`a` and `z`, `b` and `y`, ...). |
| `do_op` | Program | Applies `+ - * / %` to two numbers. |
| `inter` | Program | Prints the characters found in both strings, without duplicates. |
| `union` | Program | Prints the characters found in either string, without duplicates. |
| `last_word` | Program | Prints the last word of a string. |
| `wdmatch` | Program | Prints the first string if its characters appear in order in the second. |
| `ft_atoi` | `int ft_atoi(const char *str)` | Converts a string to an integer. |
| `ft_strcmp` | `int ft_strcmp(char *s1, char *s2)` | Compares two strings. |
| `ft_strcspn` | `size_t ft_strcspn(const char *s, const char *reject)` | Returns the length of the start of `s` that has no character from `reject`. |
| `ft_strdup` | `char *ft_strdup(char *src)` | Returns a newly allocated copy of a string. |
| `ft_strrev` | `char *ft_strrev(char *str)` | Reverses a string in place. |
| `is_power_of_2` | `int is_power_of_2(unsigned int n)` | Returns 1 if `n` is a power of 2, otherwise 0. |
| `max` | `int max(int *tab, unsigned int len)` | Returns the largest number in an array. |
| `print_bits` | `void print_bits(unsigned char octet)` | Prints a byte in binary. |
| `reverse_bits` | `unsigned char reverse_bits(unsigned char octet)` | Reverses the order of the bits in a byte. |
| `swap_bits` | `unsigned char swap_bits(unsigned char octet)` | Swaps the two halves of a byte. |

## Level 3

| Exercise | Type | Description |
|:---|:---|:---|
| `add_prime_sum` | Program | Sums all prime numbers up to the given number. |
| `epur_str` | Program | Leaves exactly one space between words and trims both ends. |
| `expand_str` | Program | Leaves exactly three spaces between words and trims both ends. |
| `hidenp` | Program | Prints 1 if the first string's characters appear in order in the second, otherwise 0. |
| `paramsum` | Program | Prints the number of arguments. |
| `pgcd` | Program | Prints the greatest common divisor of two numbers. |
| `print_hex` | Program | Prints a number in hexadecimal. |
| `str_capitalizer` | Program | Capitalizes the first letter of each word and lowercases the rest. |
| `rstr_capitalizer` | Program | Capitalizes the last letter of each word and lowercases the rest. |
| `tab_mult` | Program | Prints the multiplication table of a number, from 1 to 9. |
| `ft_atoi_base` | `int ft_atoi_base(const char *str, int str_base)` | Converts a string in a base up to 16 to an integer. |
| `ft_list_size` | `int ft_list_size(t_list *begin_list)` | Returns the number of elements in a list. |
| `ft_range` | `int *ft_range(int start, int end)` | Returns an array of every integer from `start` to `end`. |
| `ft_rrange` | `int *ft_rrange(int start, int end)` | Returns an array of every integer from `end` to `start`. |

## Level 4

| Exercise | Type | Description |
|:---|:---|:---|
| `check_mate` | Program | Prints `Success` if the king on the board is in check, otherwise `Fail`. |
| `fprime` | Program | Prints the prime factors of a number, separated by `*`. |
| `rev_wstr` | Program | Prints the words of a string in reverse order. |
| `rostring` | Program | Moves the first word of a string to the end. |
| `ft_itoa` | `char *ft_itoa(int nbr)` | Converts an integer to a newly allocated string. |
| `ft_split` | `char **ft_split(char *str)` | Splits a string into words on spaces, tabs and newlines. |
| `sort_int_tab` | `void sort_int_tab(int *tab, unsigned int size)` | Sorts an array of integers in ascending order. |
| `sort_list` | `t_list *sort_list(t_list *lst, int (*cmp)(int, int))` | Sorts a list using a comparison function. |
| `ft_list_foreach` | `void ft_list_foreach(t_list *begin_list, void (*f)(void *))` | Applies a function to the data of every element. |
| `ft_list_remove_if` | `void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())` | Removes and frees every element whose data matches `data_ref`. |

## Level 5

| Exercise | Type | Description |
|:---|:---|:---|
| `brackets` | Program | Prints `OK` if the brackets in each argument are balanced, otherwise `Error`. |
| `brainfuck` | Program | Runs a Brainfuck program. |
| `rpn_calc` | Program | Evaluates an expression in reverse Polish notation. |
| `ft_itoa_base` | `char *ft_itoa_base(int value, int base)` | Converts an integer to a string in a base from 2 to 16. |
| `print_memory` | `void print_memory(const void *addr, size_t size)` | Prints a hex dump of a memory area. |

## Exam Tips

- The file name must match the exercise name exactly, for example `ft_countdown/ft_countdown.c`.
- Don't leave a `main` in function exercises; the grader brings its own.
- Most programs may only use `write`. Check the allowed functions in each subject: `do_op`, `pgcd`, `fprime` and `rpn_calc` allow `printf`.
- Count your bytes: `write(1, "abc", 4)` silently prints an extra `\0`.
- Always test the edge cases: no arguments, too many arguments and empty strings.
- For the list exercises, use the struct from the header exactly as given. `sort_list` uses `list.h`, the others use `ft_list.h`.

---

<div align="center">

**Kaan Koç** · 42 İstanbul

</div>
