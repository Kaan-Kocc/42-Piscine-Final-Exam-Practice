<div align="center">

# 42 Piscine Final Exam Practice

**Exercises I solved to prepare for the 42 İstanbul Piscine final exam.**

![Language](https://img.shields.io/badge/language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![School](https://img.shields.io/badge/school-42%20%C4%B0stanbul-000000?style=for-the-badge&logo=42&logoColor=white)
![Flags](https://img.shields.io/badge/flags--Wall%20--Wextra%20--Werror-red?style=for-the-badge)

</div>

---

## About

The Piscine ends with a timed final exam. You get exercises one at a time, solve them in C without internet access, and submit them to an automatic grader. Each exercise has to match the expected output byte for byte. This repository collects the exam-style exercises I used for practice.

## Contents

| Section | Exercises |
|:---|:---:|
| [Programs](#programs) | 16 |
| [Functions](#functions) | 11 |

## Repository Structure

Each exercise lives in its own folder, named after the exercise:

```
42-Piscine-Final-Exam-Practice/
├── hello/
│   └── hello.c
├── ft_strlen/
│   └── ft_strlen.c
└── ...
```

## Build & Test

Programs compile on their own:

```sh
gcc -Wall -Wextra -Werror first_word/first_word.c -o first_word
./first_word "  hello world"
```

Function exercises need your own `main`:

```sh
gcc -Wall -Wextra -Werror main.c ft_strlen/ft_strlen.c -o test
./test
```

To spot hidden characters in the output, pipe it through `cat -e`:

```sh
./first_word "  hello world" | cat -e
```

---

## Programs

| Exercise | Description |
|:---|:---|
| `hello` | Prints `Hello World!` followed by a newline. |
| `maff_alpha` | Prints the alphabet, alternating lowercase and uppercase (`aBcDe...`). |
| `maff_revalpha` | Prints the alphabet in reverse, alternating case (`zYxWv...`). |
| `ft_countdown` | Prints the digits from 9 down to 0. |
| `aff_first_param` | Prints the first argument. |
| `aff_last_param` | Prints the last argument. |
| `first_word` | Prints the first word of a string. |
| `rev_print` | Prints a string in reverse. |
| `ulstr` | Swaps the case of every letter. |
| `repeat_alpha` | Repeats each letter by its alphabet index (a = 1, b = 2, ...). |
| `search_and_replace` | Replaces every occurrence of one character with another. |
| `do_op` | Applies `+ - * / %` to two numbers. |
| `add_prime_sum` | Sums all prime numbers up to the given number. |
| `inter` | Prints the characters found in both strings, without duplicates. |
| `wdmatch` | Prints the first string if its characters appear in order in the second. |
| `epur_str` | Leaves exactly one space between words and trims both ends. |

## Functions

| Exercise | Prototype | Description |
|:---|:---|:---|
| `ft_putstr` | `void ft_putstr(char *str)` | Writes a string to standard output. |
| `ft_print_numbers` | `void ft_print_numbers(void)` | Prints the digits 0 to 9. |
| `ft_strlen` | `int ft_strlen(char *str)` | Returns the length of a string. |
| `ft_strcpy` | `char *ft_strcpy(char *s1, char *s2)` | Copies a string. |
| `ft_strdup` | `char *ft_strdup(char *src)` | Returns a newly allocated copy of a string. |
| `ft_strcmp` | `int ft_strcmp(char *s1, char *s2)` | Compares two strings. |
| `ft_strrev` | `char *ft_strrev(char *str)` | Reverses a string in place. |
| `ft_swap` | `void ft_swap(int *a, int *b)` | Swaps two integers. |
| `ft_atoi` | `int ft_atoi(const char *str)` | Converts a string to an integer. |
| `is_power_of_2` | `int is_power_of_2(unsigned int n)` | Returns 1 if `n` is a power of 2, otherwise 0. |
| `max` | `int max(int *tab, unsigned int len)` | Returns the largest number in an array. |

## Exam Tips

- The file name must match the exercise name exactly, for example `ft_countdown/ft_countdown.c`.
- Don't leave a `main` in function exercises; the grader brings its own.
- Programs print with `write` only. `do_op` is the exception and uses `printf`.
- Count your bytes: `write(1, "abc", 4)` silently prints an extra `\0`.
- Always test the edge cases: no arguments, too many arguments and empty strings.

---

<div align="center">

**Kaan Koç** · 42 İstanbul

</div>
