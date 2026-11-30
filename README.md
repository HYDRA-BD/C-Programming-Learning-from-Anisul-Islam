# C Programming Learning Journey (Anisul Islam)

A complete archive of my hands-on C programming practice while following **Anisul Islam's C Programming** course. Every folder in this repository represents a lesson, concept, experiment, or problem I worked through—from writing my first `printf` and `getchar` calls all the way to 2D matrix operations, string manipulation from scratch, and structures.

---

## Repository Snapshot

| Metric | Count |
| :--- | :--- |
| **C Source Files** | `226` `.c` programs |
| **Topic Folders** | `122` organized folders |
| **Core Topics Covered** | Fundamentals, I/O, Operators, Conditionals, Loops, Series, 21+ Patterns, Arrays, Matrices, Strings, Structs |

> Compiled binaries (`.exe` / build outputs) and editor artifacts are excluded via `.gitignore` to keep the repository focused purely on source code.

---

## Learning Path & Topic Breakdown

### 1. Basics, Escape Sequences & I/O (`2` – `21`)
- **Character & String I/O:** `2. Use of getchar`, `18. Character Input using getchar`, `20. String and Character IO (gets, fgets, puts, getchar, putchar)`
- **Escape Sequences:** Alert (`\a`), Backspace (`\b`), Form Feed (`\f`), New Line (`\n`), Carriage Return (`\r`), Tab (`\t`), Vertical Tab (`\v`), Null Character (`\0`) (`3` – `11`)
- **Variables & Format Specifiers:** `16. Variable Declaration and Initialization`, `17. Variable Printing and scanf Input`, `19. Taking Input with scanf (int and float)`, `21 sizeof operator int,float,double,char`

### 2. ASCII, Case Conversion & Number Systems (`22` – `30`)
- **ASCII & Character Case:** `22. ASCII Value to Character`, `23. Character to ASCII Value`
- **Case Conversion (Manual & `<ctype.h>`):** `24` – `27` (ASCII offset `±32` as well as `toupper()` and `tolower()`)
- **Base Conversions:** `28. Decimal and Octal Conversion`, `29. Decimal and Hexadecimal Conversion`, `30. Octal and Hexadecimal Conversion`

### 3. Arithmetic, Geometry, Temperature & `<math.h>` (`34` – `64`)
- **Arithmetic & Type Casting:** `34. Arithmetic Operations, Average and Triangle Area`, `35. Sum of Two Integers`, `37. Sum and Average of Three Integers`
- **Geometry Formulas:** Triangle area (base & height, Heron's formula with three sides), Rectangle area, Circle area (`39`, `41`, `43`, `45`)
- **Temperature & Swapping:** Celsius ↔ Fahrenheit (`47`, `49`), Swapping with and without a temporary variable (`51`, `52`)
- **Math Functions & Operators:** Quadratic equation roots (`53`), `abs()` (`57`), `sqrt()` (`58`), `pow()` (`59`), Unary increment (`64`)

### 4. Decision Making & Control Flow (`66` – `97`, `Class if else`)
- **`if` / `else if` / `else`:** Largest/equal of two numbers (`66`), Grading system (`67`, `Class if else`), Odd/Even (`69`), Positive/Negative/Zero (`70`), Largest among three (`75`), Leap year (`78`), Capital/Small letter (`80`), Vowel/Consonant (`82`)
- **`switch` & Ternary Operator:** Digit spelling 0–9 (`90`), Vowel/Consonant (`92`), Menu-based temperature converter (`94`), Simple calculator (`95`), Largest of two numbers via `?:` (`97`)

### 5. Loops, Number Theory & Series (`99` – `140`)
- **Loops & Number Problems:** Multiplication tables (`99`), Factorial (`100`), Prime number check, count & sum across ranges (`104`), GCD & LCM, sum of digits, reverse number, palindrome & Armstrong numbers + range finders (`107`), Digit counter (`116`)
- **Series Summation & Products (`for` & `while`):** Natural & odd series (`120`, `121`), Product series `1·2 + 2·3 + ...` (`122`), Arithmetic series (`125`), Decimal series `1.5 + 2.5 + ...` (`127`), Sum of squares (`129`), Harmonic series `1 + 1/2 + ... + 1/n` (`131`), Odd/even product series & factorial (`132`), Alternating series `1 - 2 + 3 - 4 + ...` (`136`)
- **Sequences:** `137. Fibonacci Series`, `140. Lucas Series`

### 6. Nested Loops & Pattern Printing (`142` – `163`)
A dedicated deep-dive into nested `for` loops covering **21+ pattern types**:
- Right triangles & inverted right triangles with numbers, binary (`% 2`), alphabets, `*`, and `#` (`142` – `144`)
- Half diamonds & right-aligned triangle/diamond variations (`145`, `147`, `149`, `150`)
- Square & multiplication triangle patterns (`151`, `152`)
- Star pyramids, inverted pyramids, diamonds & spaced variants (`153` – `157`)
- Hollow square, hollow right triangle, and `X` star patterns (`158` – `160`)
- Floyd's triangle & palindrome number pyramids/diamonds (`161` – `163`)

### 7. 1D Arrays & 2D Matrices (`164` – `180`)
- **1D Arrays:** First & second largest in an unsorted array (`164`), Array I/O (`165`), Sum & average (`167`), Maximum & minimum (`168`), Fibonacci via array (`169`), Linear search (`170`), Copying arrays (`171`)
- **2D Arrays / Matrices:** Matrix initialization & printing (`172`), 2D array input (`173`), Matrix addition & subtraction (`175`), Matrix multiplication (`176`), Transpose (`178`), Trace of a matrix (`179`), Upper & lower triangle element sum (`180`)

### 8. Strings & Character Analysis (`182` – `197`)
Practiced both **standard `<string.h>` functions** and **manual implementations without library helpers**:
- Intro, input/output & character-by-character display (`182` – `184`)
- Length with `strlen()` and manually (`185`, `186`)
- Copy with `strcpy()` and manually (`187`)
- Concatenation with `strcat()` and manually (`188`, `189`)
- Comparison with `strcmp()` (`190`)
- Reversal with `strrev()` and manually (`191`, `192`)
- Palindrome check (`193`), String swapping (`194`), Case conversion via `strupr()`/`strlwr()` (`195`)
- Counting vowels, consonants, digits, words, uppercase, lowercase & other characters (`196`, `197`)

### 9. Structures & Extra Practice (Root Directory)
- [`217passingstructurevariabletofucntion.c`](217passingstructurevariabletofucntion.c) — Passing an array of `struct Person` to a display function
- [`Patternhackerrank.c`](Patternhackerrank.c) — Concentric number square pattern challenge
- [`ProrblemSolving.c`](ProrblemSolving.c) — Conditional array range practice

---

## How to Compile and Run

You can compile and run any `.c` file using GCC (or Clang):

```bash
gcc "104. Prime Number Check, Count and Sum/104.1 Prime number .c" -lm -o prime
./prime
```

*(On Windows PowerShell / CMD, run `prime.exe` after compiling; `-lm` links the math library where `<math.h>` is used.)*

---

## Acknowledgment

All lessons and problem prompts follow the **C Programming** tutorial series by **Anisul Islam** — organized and implemented step-by-step during my learning journey.
