<div align="center">

# C Programming Learning Journey

### Hands-On Code Archive from Anisul Islam's C Programming Course

![Language](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Programs](https://img.shields.io/badge/Programs-226%20C%20Files-2ea44f?style=for-the-badge)
![Folders](https://img.shields.io/badge/Topics-122%20Folders-orange?style=for-the-badge)
![Lines of Code](https://img.shields.io/badge/Lines%20of%20Code-4%2C592-8A2BE2?style=for-the-badge)
[![Course](https://img.shields.io/badge/Course-Anisul%20Islam-red?style=for-the-badge&logo=youtube&logoColor=white)](https://youtube.com/playlist?list=PLgH5QX0i9K3pCMBZcul1fta6UivHDbXvz&si=eb-VPC5B_zYmNWTb)

*A complete, authentic record of learning C from scratch — every lesson, experiment, bug fix, and practice problem along the way.*

[About](#about-this-repository) • [Curriculum Overview](#curriculum-overview) • [Learning Highlights](#learning-highlights) • [Complete Folder Index](#complete-folder-index) • [How to Compile & Run](#how-to-compile-and-run)

</div>

---

## About This Repository

This repository is the proof of my step-by-step journey learning **C Programming** by following [**Anisul Islam's C Programming**](https://youtube.com/playlist?list=PLgH5QX0i9K3pCMBZcul1fta6UivHDbXvz&si=eb-VPC5B_zYmNWTb) YouTube playlist. Rather than keeping only polished final solutions, this archive preserves the real learning process:

- **Lesson-by-lesson progression:** Folders are numbered directly after the course topics (`2` through `197`, plus extra practice up to lesson `217` and HackerRank problems).
- **Iterative trial & error:** Many folders contain multiple versions of a problem — initial buggy attempts (e.g., integer division traps like `5/9 == 0`, uninitialized variable bugs, deprecated `gets()` vs `fgets()`) right alongside the corrected implementations and personal notes.
- **Standard library + from-scratch mastery:** Concepts like case conversion, string length, copying, concatenation, and reversal are implemented both with C standard library functions (`<ctype.h>`, `<string.h>`) and manually using loops and ASCII arithmetic.
- **Clean source-only tracking:** Compiled binaries (`.exe` / build executables) and editor scratch files are excluded via [`.gitignore`](.gitignore) so only readable C source files are tracked.

---

## Curriculum Overview

| Phase | Lesson Range | Topic Area | Folders | `.c` Files | Focus |
| :---: | :---: | :--- | :---: | :---: | :--- |
| **01** | `Lessons 2 – 21` | [Basics, Escape Sequences & I/O](#phase-1) | 16 | 32 | First C programs, escape sequences (`\a`, `\b`, `\f`, `\n`, `\r`, `\t`, `\v`, `\0`), data types, `sizeof`, `printf`, `scanf`, `getchar`, `putchar`, `gets`, `fgets`, `puts`. |
| **02** | `Lessons 22 – 30` | [ASCII, Case Conversion & Number Systems](#phase-2) | 9 | 14 | ASCII character/integer mapping, manual (`±32`) and `<ctype.h>` (`toupper`/`tolower`) case conversion, Decimal ↔ Octal ↔ Hexadecimal conversions. |
| **03** | `Lessons 34 – 64` | [Arithmetic, Geometry, Temperature & `<math.h>`](#phase-3) | 16 | 27 | Arithmetic operators, type casting, triangle/rectangle/circle areas (including Heron's formula), Celsius ↔ Fahrenheit, variable swapping, quadratic roots, `abs()`, `sqrt()`, `pow()`, unary `++`. |
| **04** | `Lessons 66 – 97 & Class` | [Conditionals & Control Flow](#phase-4) | 14 | 18 | `if` / `else if` / `else`, `switch-case`, and ternary (`?:`) problems: grading system, odd/even, leap year, largest of 2/3, vowel/consonant, digit spelling, menu temperature converter, switch calculator. |
| **05** | `Lessons 99 – 140` | [Loops, Number Theory & Series](#phase-5) | 17 | 36 | Multiplication tables, factorial, primes in `[1, 100]` & `[a, b]`, GCD & LCM, digit counting/sum/reverse, palindrome & Armstrong finders, `for`/`while` series (arithmetic, geometric/product, squares, harmonic, alternating), Fibonacci & Lucas. |
| **06** | `Lessons 142 – 163` | [Nested Loops & Pattern Printing](#phase-6) | 20 | 62 | Deep-dive across 21+ pattern types: right/inverted triangles, half diamonds, right-aligned shapes, square & multiplication grids, pyramids, diamonds, hollow shapes, `X` pattern, Floyd's triangle, and palindrome number pyramids. |
| **07** | `Lessons 164 – 180` | [1D Arrays & 2D Matrices](#phase-7) | 14 | 17 | Array I/O, sum/average, min/max, 1st & 2nd largest in unsorted arrays, array Fibonacci, linear search, array copying, 2D matrix input, addition/subtraction, multiplication, transpose, trace, and upper/lower triangle sums. |
| **08** | `Lessons 182 – 197` | [Strings & Character Analysis](#phase-8) | 16 | 17 | String I/O & traversal, `strlen`, `strcpy`, `strcat`, `strcmp`, `strrev`, `strupr`/`strlwr` (both library & manual loops), string palindrome, swapping, and character/word frequency counters. |
| **09** | `Extra` | [Structures & Problem Solving](#phase-9-structures--problem-solving-root-directory) | — | 3 | Array of `struct Person` passed to functions, HackerRank concentric pattern, conditional range problem. |
| **Total** | **2 – 217** | **Full C Learning Path** | **122** | **226** | **4,592 lines of C code** |

---

## Learning Highlights

<table>
<tr>
<td width="50%" valign="top">

### Real Debugging & Concept Notes
- [`20.2  gets er bodole fgets.c`](./20.%20String%20and%20Character%20IO%20%28gets%2C%20fgets%2C%20puts%2C%20getchar%2C%20putchar%29/20.2%20%20gets%20er%20bodole%20fgets.c) — Replacing unsafe `gets()` with `fgets()` and stripping trailing `\n`.
- [`26.2 lower to upper...`](./26.%20Lowercase%20to%20Uppercase%20using%20toupper%28%29/26.2%20lower%20to%20upper%20with%20library%20aktu%20chalaki%28Vhul%29.c) — Capturing why calling `toupper()` before `scanf()` fails.
- [`34.3`](./34.%20Arithmetic%20Operations%2C%20Average%20and%20Triangle%20Area/34.3%20Average%20of%20to%20interger%20having%202%20decimal.c) & [`49.50`](./49.%20Fahrenheit%20to%20Celsius%20Temperature/49%2050%20f%20to%20c%20afc%20thik%20.c) — Discovering integer division (`5/9 == 0`) and fixing it with `(float)` casting.

</td>
<td width="50%" valign="top">

### Building Things from Scratch
- **Strings without `<string.h>`:** Manual implementations of `strlen`, `strcpy`, `strcat`, `strrev`, palindrome checks, and character frequency counters (`186`, `187`, `189`, `192`, `193`, `196`, `197`).
- **21+ Pattern Printing Programs (`142`–`163`):** 62 `.c` files drilling nested loops through pyramids, diamonds, hollow shapes, `X` patterns, and Floyd's triangle.
- **Matrix & Array Logic (`164`–`180`):** Unsorted 1st/2nd max, linear search, matrix multiply, transpose, trace, and upper/lower triangle sums.

</td>
</tr>
</table>

---

## Complete Folder Index

Click any phase below to expand all folders and jump straight to the code.

<a id="phase-1"></a>
<details>
<summary><strong>Phase 1: Basics, Escape Sequences & I/O</strong> — <code>16 folders • 32 C files</code></summary>

| Folder | Files | Programs Inside |
| :--- | :---: | :--- |
| [`2. Use of getchar`](./2.%20Use%20of%20getchar) | 1 | [`2Getchar.c`](./2.%20Use%20of%20getchar/2Getchar.c) |
| [`3. Escape Sequence Alert (backslash a)`](./3.%20Escape%20Sequence%20Alert%20%28backslash%20a%29) | 1 | [`3backslasha.c`](./3.%20Escape%20Sequence%20Alert%20%28backslash%20a%29/3backslasha.c) |
| [`4. Escape Sequence Backspace (backslash b)`](./4.%20Escape%20Sequence%20Backspace%20%28backslash%20b%29) | 1 | [`4backslashb.c`](./4.%20Escape%20Sequence%20Backspace%20%28backslash%20b%29/4backslashb.c) |
| [`5. Escape Sequence Form Feed (backslash f)`](./5.%20Escape%20Sequence%20Form%20Feed%20%28backslash%20f%29) | 2 | [`5.30.2 Hex to oct.c`](./5.%20Escape%20Sequence%20Form%20Feed%20%28backslash%20f%29/5.30.2%20Hex%20to%20oct.c), [`5backslashf.c`](./5.%20Escape%20Sequence%20Form%20Feed%20%28backslash%20f%29/5backslashf.c) |
| [`6. Escape Sequence New Line (backslash n)`](./6.%20Escape%20Sequence%20New%20Line%20%28backslash%20n%29) | 1 | [`6backslashn.c`](./6.%20Escape%20Sequence%20New%20Line%20%28backslash%20n%29/6backslashn.c) |
| [`7. Escape Sequence Carriage Return (backslash r)`](./7.%20Escape%20Sequence%20Carriage%20Return%20%28backslash%20r%29) | 1 | [`7backsplashr.c`](./7.%20Escape%20Sequence%20Carriage%20Return%20%28backslash%20r%29/7backsplashr.c) |
| [`8. Print Hello World`](./8.%20Print%20Hello%20World) | 1 | [`8backsplashbacksplash.c`](./8.%20Print%20Hello%20World/8backsplashbacksplash.c) |
| [`9. Escape Sequence Horizontal Tab (backslash t)`](./9.%20Escape%20Sequence%20Horizontal%20Tab%20%28backslash%20t%29) | 1 | [`9backsplashthoriztab.c`](./9.%20Escape%20Sequence%20Horizontal%20Tab%20%28backslash%20t%29/9backsplashthoriztab.c) |
| [`10. Escape Sequence Vertical Tab (backslash v)`](./10.%20Escape%20Sequence%20Vertical%20Tab%20%28backslash%20v%29) | 1 | [`10backsplashVvertiTab.c`](./10.%20Escape%20Sequence%20Vertical%20Tab%20%28backslash%20v%29/10backsplashVvertiTab.c) |
| [`11. Escape Sequence Null Character (backslash 0)`](./11.%20Escape%20Sequence%20Null%20Character%20%28backslash%200%29) | 1 | [`11backsplash0nullcharacter.c`](./11.%20Escape%20Sequence%20Null%20Character%20%28backslash%200%29/11backsplash0nullcharacter.c) |
| [`16. Variable Declaration and Initialization`](./16.%20Variable%20Declaration%20and%20Initialization) | 1 | [`16variabledeclarationandinitialization.c`](./16.%20Variable%20Declaration%20and%20Initialization/16variabledeclarationandinitialization.c) |
| [`17. Variable Printing and scanf Input`](./17.%20Variable%20Printing%20and%20scanf%20Input) | 9 | [`17akshathevariableprinting3.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17akshathevariableprinting3.c), [`17ashtheshobdhoronervariableprint4.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17ashtheshobdhoronervariableprint4.c), [`17printf5.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17printf5.c), [`17printvariable1.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17printvariable1.c), [`17scanfCharuserjetadibe9.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17scanfCharuserjetadibe9.c), [`17scanfDOUBLEjaitadibe8.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17scanfDOUBLEjaitadibe8.c), [`17scanfFloatdibeuser7.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17scanfFloatdibeuser7.c), [`17scanfINTusererkasthekenumber6.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17scanfINTusererkasthekenumber6.c), [`17twovariabledeclerationandinitializatioandprinting2.c`](./17.%20Variable%20Printing%20and%20scanf%20Input/17twovariabledeclerationandinitializatioandprinting2.c) |
| [`18. Character Input using getchar`](./18.%20Character%20Input%20using%20getchar) | 1 | [`18scanfandgetchar.c`](./18.%20Character%20Input%20using%20getchar/18scanfandgetchar.c) |
| [`19. Taking Input with scanf (int and float)`](./19.%20Taking%20Input%20with%20scanf%20%28int%20and%20float%29) | 5 | [`19akshatheonakdhorenervariable5.c`](./19.%20Taking%20Input%20with%20scanf%20%28int%20and%20float%29/19akshatheonakdhorenervariable5.c), [`19duitaakscanfervhitore3.c`](./19.%20Taking%20Input%20with%20scanf%20%28int%20and%20float%29/19duitaakscanfervhitore3.c), [`19duitaaladashonkhascanfdiyeniyeakshatheprintkorbo2.c`](./19.%20Taking%20Input%20with%20scanf%20%28int%20and%20float%29/19duitaaladashonkhascanfdiyeniyeakshatheprintkorbo2.c), [`19floatniyesamekaj4.c`](./19.%20Taking%20Input%20with%20scanf%20%28int%20and%20float%29/19floatniyesamekaj4.c), [`19scanfniyearo1.c`](./19.%20Taking%20Input%20with%20scanf%20%28int%20and%20float%29/19scanfniyearo1.c) |
| [`20. String and Character IO (gets, fgets, puts, getchar, putchar)`](./20.%20String%20and%20Character%20IO%20%28gets%2C%20fgets%2C%20puts%2C%20getchar%2C%20putchar%29) | 4 | [`20.2  gets er bodole fgets.c`](./20.%20String%20and%20Character%20IO%20%28gets%2C%20fgets%2C%20puts%2C%20getchar%2C%20putchar%29/20.2%20%20gets%20er%20bodole%20fgets.c), [`20.3 Getchar Use.c`](./20.%20String%20and%20Character%20IO%20%28gets%2C%20fgets%2C%20puts%2C%20getchar%2C%20putchar%29/20.3%20Getchar%20Use.c), [`20.4 put character use.c`](./20.%20String%20and%20Character%20IO%20%28gets%2C%20fgets%2C%20puts%2C%20getchar%2C%20putchar%29/20.4%20put%20character%20use.c), [`getsputs.c`](./20.%20String%20and%20Character%20IO%20%28gets%2C%20fgets%2C%20puts%2C%20getchar%2C%20putchar%29/getsputs.c) |
| [`21 sizeof operator int,float,double,char`](./21%20sizeof%20operator%20int%2Cfloat%2Cdouble%2Cchar) | 1 | [`21Sizeofoperator.c`](./21%20sizeof%20operator%20int%2Cfloat%2Cdouble%2Cchar/21Sizeofoperator.c) |

</details>

<a id="phase-2"></a>
<details>
<summary><strong>Phase 2: ASCII, Case Conversion & Number Systems</strong> — <code>9 folders • 14 C files</code></summary>

| Folder | Files | Programs Inside |
| :--- | :---: | :--- |
| [`22. ASCII Value to Character`](./22.%20ASCII%20Value%20to%20Character) | 1 | [`22.1 ASCII value to Character.c`](./22.%20ASCII%20Value%20to%20Character/22.1%20ASCII%20value%20to%20Character.c) |
| [`23. Character to ASCII Value`](./23.%20Character%20to%20ASCII%20Value) | 1 | [`23.1 c prog for ascci to char.c`](./23.%20Character%20to%20ASCII%20Value/23.1%20c%20prog%20for%20ascci%20to%20char.c) |
| [`24. Lowercase to Uppercase without Library Function`](./24.%20Lowercase%20to%20Uppercase%20without%20Library%20Function) | 1 | [`24.1 Lower to uper case without function.c`](./24.%20Lowercase%20to%20Uppercase%20without%20Library%20Function/24.1%20Lower%20to%20uper%20case%20without%20function.c) |
| [`25. Uppercase to Lowercase without Library Function`](./25.%20Uppercase%20to%20Lowercase%20without%20Library%20Function) | 1 | [`25.1 Upper case to lower without library function.c`](./25.%20Uppercase%20to%20Lowercase%20without%20Library%20Function/25.1%20Upper%20case%20to%20lower%20without%20library%20function.c) |
| [`26. Lowercase to Uppercase using toupper()`](./26.%20Lowercase%20to%20Uppercase%20using%20toupper%28%29) | 2 | [`26.1 Lower case to upper with library funct.c`](./26.%20Lowercase%20to%20Uppercase%20using%20toupper%28%29/26.1%20Lower%20case%20to%20upper%20with%20library%20funct.c), [`26.2 lower to upper with library aktu chalaki(Vhul).c`](./26.%20Lowercase%20to%20Uppercase%20using%20toupper%28%29/26.2%20lower%20to%20upper%20with%20library%20aktu%20chalaki%28Vhul%29.c) |
| [`27. Uppercase to Lowercase using tolower()`](./27.%20Uppercase%20to%20Lowercase%20using%20tolower%28%29) | 1 | [`27.1 upper to lower caseusing library .c`](./27.%20Uppercase%20to%20Lowercase%20using%20tolower%28%29/27.1%20upper%20to%20lower%20caseusing%20library%20.c) |
| [`28. Decimal and Octal Conversion`](./28.%20Decimal%20and%20Octal%20Conversion) | 3 | [`28.1 integer to octal.c`](./28.%20Decimal%20and%20Octal%20Conversion/28.1%20integer%20to%20octal.c), [`28.2 Akhono shikha lagbe aro decimal to octal.c`](./28.%20Decimal%20and%20Octal%20Conversion/28.2%20Akhono%20shikha%20lagbe%20aro%20decimal%20to%20octal.c), [`28.3 Octal to integer.c`](./28.%20Decimal%20and%20Octal%20Conversion/28.3%20Octal%20to%20integer.c) |
| [`29. Decimal and Hexadecimal Conversion`](./29.%20Decimal%20and%20Hexadecimal%20Conversion) | 2 | [`29.1 integer to hexadecimal.c`](./29.%20Decimal%20and%20Hexadecimal%20Conversion/29.1%20integer%20to%20hexadecimal.c), [`29.2 Hexadecimal to integer.c`](./29.%20Decimal%20and%20Hexadecimal%20Conversion/29.2%20Hexadecimal%20to%20integer.c) |
| [`30. Octal and Hexadecimal Conversion`](./30.%20Octal%20and%20Hexadecimal%20Conversion) | 2 | [`30.1 octal to hexadecimal.c`](./30.%20Octal%20and%20Hexadecimal%20Conversion/30.1%20octal%20to%20hexadecimal.c), [`30.2 Hex to oct.c`](./30.%20Octal%20and%20Hexadecimal%20Conversion/30.2%20Hex%20to%20oct.c) |

</details>

<a id="phase-3"></a>
<details>
<summary><strong>Phase 3: Arithmetic, Geometry, Temperature &amp; <code>&lt;math.h&gt;</code></strong> — <code>16 folders • 27 C files</code></summary>

| Folder | Files | Programs Inside |
| :--- | :---: | :--- |
| [`34. Arithmetic Operations, Average and Triangle Area`](./34.%20Arithmetic%20Operations%2C%20Average%20and%20Triangle%20Area) | 6 | [`34.1 add.c`](./34.%20Arithmetic%20Operations%2C%20Average%20and%20Triangle%20Area/34.1%20add.c), [`34.2 agerage after sum is integer.c`](./34.%20Arithmetic%20Operations%2C%20Average%20and%20Triangle%20Area/34.2%20agerage%20after%20sum%20is%20integer.c), [`34.3 Average of to interger having 2 decimal.c`](./34.%20Arithmetic%20Operations%2C%20Average%20and%20Triangle%20Area/34.3%20Average%20of%20to%20interger%20having%202%20decimal.c), [`34.4 shob arithmatic akshathe.c`](./34.%20Arithmetic%20Operations%2C%20Average%20and%20Triangle%20Area/34.4%20shob%20arithmatic%20akshathe.c), [`34.5 (Conceptual) for formula of triangle.c`](./34.%20Arithmetic%20Operations%2C%20Average%20and%20Triangle%20Area/34.5%20%28Conceptual%29%20for%20formula%20of%20triangle.c), [`34.6 right way triangle area.c`](./34.%20Arithmetic%20Operations%2C%20Average%20and%20Triangle%20Area/34.6%20right%20way%20triangle%20area.c) |
| [`35. Sum of Two Integers`](./35.%20Sum%20of%20Two%20Integers) | 1 | [`35 36 sum of two integer.c`](./35.%20Sum%20of%20Two%20Integers/35%2036%20sum%20of%20two%20integer.c) |
| [`37. Sum and Average of Three Integers`](./37.%20Sum%20and%20Average%20of%20Three%20Integers) | 1 | [`37 38 Sum and avg of three integer a f c.c`](./37.%20Sum%20and%20Average%20of%20Three%20Integers/37%2038%20Sum%20and%20avg%20of%20three%20integer%20a%20f%20c.c) |
| [`39. Area of Triangle (Base and Height)`](./39.%20Area%20of%20Triangle%20%28Base%20and%20Height%29) | 2 | [`39 40 area of triangle (Paknami).c`](./39.%20Area%20of%20Triangle%20%28Base%20and%20Height%29/39%2040%20area%20of%20triangle%20%28Paknami%29.c), [`39 40 area of triangle AFC.c`](./39.%20Area%20of%20Triangle%20%28Base%20and%20Height%29/39%2040%20area%20of%20triangle%20AFC.c) |
| [`41. Area of Triangle with Three Sides`](./41.%20Area%20of%20Triangle%20with%20Three%20Sides) | 1 | [`41 42 area of triangle with three side.c`](./41.%20Area%20of%20Triangle%20with%20Three%20Sides/41%2042%20area%20of%20triangle%20with%20three%20side.c) |
| [`43. Area of Rectangle`](./43.%20Area%20of%20Rectangle) | 1 | [`43 44 area of rectange AFC.c`](./43.%20Area%20of%20Rectangle/43%2044%20area%20of%20rectange%20AFC.c) |
| [`45. Area of Circle`](./45.%20Area%20of%20Circle) | 2 | [`45 46 thik Area of circle AFC.c`](./45.%20Area%20of%20Circle/45%2046%20thik%20Area%20of%20circle%20AFC.c), [`45 46 zproblem area pf circle M_PI.c`](./45.%20Area%20of%20Circle/45%2046%20zproblem%20area%20pf%20circle%20M_PI.c) |
| [`47. Celsius to Fahrenheit Temperature`](./47.%20Celsius%20to%20Fahrenheit%20Temperature) | 2 | [`47 48 thik c to f temperature.c`](./47.%20Celsius%20to%20Fahrenheit%20Temperature/47%2048%20thik%20c%20to%20f%20temperature.c), [`47 48 vhul c to f temperature.c`](./47.%20Celsius%20to%20Fahrenheit%20Temperature/47%2048%20vhul%20c%20to%20f%20temperature.c) |
| [`49. Fahrenheit to Celsius Temperature`](./49.%20Fahrenheit%20to%20Celsius%20Temperature) | 2 | [`49 50 f to c afc .c`](./49.%20Fahrenheit%20to%20Celsius%20Temperature/49%2050%20f%20to%20c%20afc%20.c), [`49 50 f to c afc thik .c`](./49.%20Fahrenheit%20to%20Celsius%20Temperature/49%2050%20f%20to%20c%20afc%20thik%20.c) |
| [`51. Number Swapping with Temp Variable`](./51.%20Number%20Swapping%20with%20Temp%20Variable) | 1 | [`51 number swaping.c`](./51.%20Number%20Swapping%20with%20Temp%20Variable/51%20number%20swaping.c) |
| [`52. Number Swapping without Temp Variable`](./52.%20Number%20Swapping%20without%20Temp%20Variable) | 1 | [`52 number swaping without temp.c`](./52.%20Number%20Swapping%20without%20Temp%20Variable/52%20number%20swaping%20without%20temp.c) |
| [`53. Quadratic Equation Roots`](./53.%20Quadratic%20Equation%20Roots) | 1 | [`53 54 55 quadric equation afc .c`](./53.%20Quadratic%20Equation%20Roots/53%2054%2055%20quadric%20equation%20afc%20.c) |
| [`57. Absolute Value using abs()`](./57.%20Absolute%20Value%20using%20abs%28%29) | 2 | [`57.1 math Absolute value.c`](./57.%20Absolute%20Value%20using%20abs%28%29/57.1%20math%20Absolute%20value.c), [`57.2 math absolute valu.c`](./57.%20Absolute%20Value%20using%20abs%28%29/57.2%20math%20absolute%20valu.c) |
| [`58. Square Root using sqrt()`](./58.%20Square%20Root%20using%20sqrt%28%29) | 1 | [`58.1  sqrt scanf square root.c`](./58.%20Square%20Root%20using%20sqrt%28%29/58.1%20%20sqrt%20scanf%20square%20root.c) |
| [`59. Power Calculation using pow()`](./59.%20Power%20Calculation%20using%20pow%28%29) | 2 | [`59.1 pow(x,y).c`](./59.%20Power%20Calculation%20using%20pow%28%29/59.1%20pow%28x%2Cy%29.c), [`59.2 pow(X,Y).c`](./59.%20Power%20Calculation%20using%20pow%28%29/59.2%20pow%28X%2CY%29.c) |
| [`64. Unary Increment Operator`](./64.%20Unary%20Increment%20Operator) | 1 | [`64. Unary fun.c`](./64.%20Unary%20Increment%20Operator/64.%20Unary%20fun.c) |

</details>

<a id="phase-4"></a>
<details>
<summary><strong>Phase 4: Conditionals & Control Flow</strong> — <code>14 folders • 18 C files</code></summary>

| Folder | Files | Programs Inside |
| :--- | :---: | :--- |
| [`66. Largest or Equal of Two Numbers (if-else)`](./66.%20Largest%20or%20Equal%20of%20Two%20Numbers%20%28if-else%29) | 1 | [`66 if else smallest or equal number.c`](./66.%20Largest%20or%20Equal%20of%20Two%20Numbers%20%28if-else%29/66%20if%20else%20smallest%20or%20equal%20number.c) |
| [`67. Grading System (if-else)`](./67.%20Grading%20System%20%28if-else%29) | 1 | [`67. if else grading system.c`](./67.%20Grading%20System%20%28if-else%29/67.%20if%20else%20grading%20system.c) |
| [`69. Odd or Even Number (if-else)`](./69.%20Odd%20or%20Even%20Number%20%28if-else%29) | 1 | [`69 if else odd even.c`](./69.%20Odd%20or%20Even%20Number%20%28if-else%29/69%20if%20else%20odd%20even.c) |
| [`70. Positive, Negative or Zero`](./70.%20Positive%2C%20Negative%20or%20Zero) | 1 | [`70. Positive Negative.c`](./70.%20Positive%2C%20Negative%20or%20Zero/70.%20Positive%20Negative.c) |
| [`75. Largest Among Three Numbers`](./75.%20Largest%20Among%20Three%20Numbers) | 1 | [`75. largest among three.c`](./75.%20Largest%20Among%20Three%20Numbers/75.%20largest%20among%20three.c) |
| [`78. Leap Year Check`](./78.%20Leap%20Year%20Check) | 1 | [`78. Leap year.c`](./78.%20Leap%20Year%20Check/78.%20Leap%20year.c) |
| [`80. Capital or Small Letter Check`](./80.%20Capital%20or%20Small%20Letter%20Check) | 1 | [`80. Capital Small.c`](./80.%20Capital%20or%20Small%20Letter%20Check/80.%20Capital%20Small.c) |
| [`82. Vowel or Consonant (if-else)`](./82.%20Vowel%20or%20Consonant%20%28if-else%29) | 1 | [`82. Vowel Consonent.c`](./82.%20Vowel%20or%20Consonant%20%28if-else%29/82.%20Vowel%20Consonent.c) |
| [`90. Digit Spelling using switch`](./90.%20Digit%20Spelling%20using%20switch) | 1 | [`90. Switch Digit spelling.c`](./90.%20Digit%20Spelling%20using%20switch/90.%20Switch%20Digit%20spelling.c) |
| [`92. Vowel or Consonant using switch`](./92.%20Vowel%20or%20Consonant%20using%20switch) | 1 | [`92. vowel consonent.c`](./92.%20Vowel%20or%20Consonant%20using%20switch/92.%20vowel%20consonent.c) |
| [`94. Menu Based Temperature Conversion (switch)`](./94.%20Menu%20Based%20Temperature%20Conversion%20%28switch%29) | 1 | [`94. Menu based Temperature94.  Conversion by switch.c`](./94.%20Menu%20Based%20Temperature%20Conversion%20%28switch%29/94.%20Menu%20based%20Temperature94.%20%20Conversion%20by%20switch.c) |
| [`95. Simple Calculator using switch`](./95.%20Simple%20Calculator%20using%20switch) | 2 | [`95. Calculator with switch.c`](./95.%20Simple%20Calculator%20using%20switch/95.%20Calculator%20with%20switch.c), [`95. Switch calculator.c`](./95.%20Simple%20Calculator%20using%20switch/95.%20Switch%20calculator.c) |
| [`97. Largest of Two Numbers (Conditional Operator)`](./97.%20Largest%20of%20Two%20Numbers%20%28Conditional%20Operator%29) | 1 | [`97. large number among 2 by Conditional Operator.c`](./97.%20Largest%20of%20Two%20Numbers%20%28Conditional%20Operator%29/97.%20large%20number%20among%202%20by%20Conditional%20Operator.c) |
| [`Class if else`](./Class%20if%20else) | 4 | [`1classifelse.c`](./Class%20if%20else/1classifelse.c), [`2Markififif.c`](./Class%20if%20else/2Markififif.c), [`3Markifelseifelse.c`](./Class%20if%20else/3Markifelseifelse.c), [`4.marklowetogreater.c`](./Class%20if%20else/4.marklowetogreater.c) |

</details>

<a id="phase-5"></a>
<details>
<summary><strong>Phase 5: Loops, Number Theory & Series</strong> — <code>17 folders • 36 C files</code></summary>

| Folder | Files | Programs Inside |
| :--- | :---: | :--- |
| [`99. Multiplication Table`](./99.%20Multiplication%20Table) | 2 | [`99.1 Multiplication table.c`](./99.%20Multiplication%20Table/99.1%20Multiplication%20table.c), [`99.2 while (1) multiplication table.c`](./99.%20Multiplication%20Table/99.2%20while%20%281%29%20multiplication%20table.c) |
| [`100. Factorial of a Number`](./100.%20Factorial%20of%20a%20Number) | 1 | [`100. Factorial.c`](./100.%20Factorial%20of%20a%20Number/100.%20Factorial.c) |
| [`104. Prime Number Check, Count and Sum`](./104.%20Prime%20Number%20Check%2C%20Count%20and%20Sum) | 5 | [`104.1 Prime number .c`](./104.%20Prime%20Number%20Check%2C%20Count%20and%20Sum/104.1%20Prime%20number%20.c), [`104.2.1 print 1 t0 100 prime number.c`](./104.%20Prime%20Number%20Check%2C%20Count%20and%20Sum/104.2.1%20print%201%20t0%20100%20prime%20number.c), [`104.2.2 number of prime number between 1 to 100.c`](./104.%20Prime%20Number%20Check%2C%20Count%20and%20Sum/104.2.2%20number%20of%20prime%20number%20between%201%20to%20100.c), [`104.2.3 sum of prime number between 1 to 100.c`](./104.%20Prime%20Number%20Check%2C%20Count%20and%20Sum/104.2.3%20sum%20of%20prime%20number%20between%201%20to%20100.c), [`104.2.4 input from a to b stotal prime num, sum of prime num, show prime num.c`](./104.%20Prime%20Number%20Check%2C%20Count%20and%20Sum/104.2.4%20input%20from%20a%20to%20b%20stotal%20prime%20num%2C%20sum%20of%20prime%20num%2C%20show%20prime%20num.c) |
| [`107. GCD, LCM, Digits, Reverse, Palindrome and Armstrong`](./107.%20GCD%2C%20LCM%2C%20Digits%2C%20Reverse%2C%20Palindrome%20and%20Armstrong) | 7 | [`107 LCM GCD.c`](./107.%20GCD%2C%20LCM%2C%20Digits%2C%20Reverse%2C%20Palindrome%20and%20Armstrong/107%20LCM%20GCD.c), [`107.1.1 sum of digits.c`](./107.%20GCD%2C%20LCM%2C%20Digits%2C%20Reverse%2C%20Palindrome%20and%20Armstrong/107.1.1%20sum%20of%20digits.c), [`107.1.2 reverse number.c`](./107.%20GCD%2C%20LCM%2C%20Digits%2C%20Reverse%2C%20Palindrome%20and%20Armstrong/107.1.2%20reverse%20number.c), [`107.1.3 palindrome number.c`](./107.%20GCD%2C%20LCM%2C%20Digits%2C%20Reverse%2C%20Palindrome%20and%20Armstrong/107.1.3%20palindrome%20number.c), [`107.1.4 Armstrong number.c`](./107.%20GCD%2C%20LCM%2C%20Digits%2C%20Reverse%2C%20Palindrome%20and%20Armstrong/107.1.4%20Armstrong%20number.c), [`107.1.5 palindrom finder.c`](./107.%20GCD%2C%20LCM%2C%20Digits%2C%20Reverse%2C%20Palindrome%20and%20Armstrong/107.1.5%20palindrom%20finder.c), [`107.1.6 armstrong finder.c`](./107.%20GCD%2C%20LCM%2C%20Digits%2C%20Reverse%2C%20Palindrome%20and%20Armstrong/107.1.6%20armstrong%20finder.c) |
| [`116. Count Number of Digits`](./116.%20Count%20Number%20of%20Digits) | 1 | [`116 counting number of a digit.c`](./116.%20Count%20Number%20of%20Digits/116%20counting%20number%20of%20a%20digit.c) |
| [`117`](./117) | 1 | [`117. strong number.c`](./117/117.%20strong%20number.c) |
| [`120. Series Sum using for Loop`](./120.%20Series%20Sum%20using%20for%20Loop) | 2 | [`120. 1+2+3+...+n for.c`](./120.%20Series%20Sum%20using%20for%20Loop/120.%201%2B2%2B3%2B...%2Bn%20for.c), [`120. 1+3+5+....+n for.c`](./120.%20Series%20Sum%20using%20for%20Loop/120.%201%2B3%2B5%2B....%2Bn%20for.c) |
| [`121. Series Sum using while Loop`](./121.%20Series%20Sum%20using%20while%20Loop) | 2 | [`121. 1+2+3..+n while.c`](./121.%20Series%20Sum%20using%20while%20Loop/121.%201%2B2%2B3..%2Bn%20while.c), [`121. 1+3+5..+n while.c`](./121.%20Series%20Sum%20using%20while%20Loop/121.%201%2B3%2B5..%2Bn%20while.c) |
| [`122. Product Series Sum (1.2 + 2.3 + ...)`](./122.%20Product%20Series%20Sum%20%281.2%20%2B%202.3%20%2B%20...%29) | 2 | [`122 1.2+2.3+3.4...+n1.n2 proble m.c`](./122.%20Product%20Series%20Sum%20%281.2%20%2B%202.3%20%2B%20...%29/122%201.2%2B2.3%2B3.4...%2Bn1.n2%20proble%20m.c), [`122.2 1.2+2.3+3.4...+n1.n2 .c`](./122.%20Product%20Series%20Sum%20%281.2%20%2B%202.3%20%2B%20...%29/122.2%201.2%2B2.3%2B3.4...%2Bn1.n2%20.c) |
| [`125. Arithmetic Series Sum (Even and Step 3)`](./125.%20Arithmetic%20Series%20Sum%20%28Even%20and%20Step%203%29) | 2 | [`125.1 2+4+6..+n.c`](./125.%20Arithmetic%20Series%20Sum%20%28Even%20and%20Step%203%29/125.1%202%2B4%2B6..%2Bn.c), [`125.2 1+4+7+...+n.c`](./125.%20Arithmetic%20Series%20Sum%20%28Even%20and%20Step%203%29/125.2%201%2B4%2B7%2B...%2Bn.c) |
| [`127. Decimal Series Sum (1.5 + 2.5 + ...)`](./127.%20Decimal%20Series%20Sum%20%281.5%20%2B%202.5%20%2B%20...%29) | 1 | [`127. 1.5+2.5+3.5+...+n.c`](./127.%20Decimal%20Series%20Sum%20%281.5%20%2B%202.5%20%2B%20...%29/127.%201.5%2B2.5%2B3.5%2B...%2Bn.c) |
| [`129. Sum of Squares Series`](./129.%20Sum%20of%20Squares%20Series) | 2 | [`129.1 1^2+2^2+3^2+..+n^2.c`](./129.%20Sum%20of%20Squares%20Series/129.1%201%5E2%2B2%5E2%2B3%5E2%2B..%2Bn%5E2.c), [`129.2 1^2+3^2+5^2+....+n^2.c`](./129.%20Sum%20of%20Squares%20Series/129.2%201%5E2%2B3%5E2%2B5%5E2%2B....%2Bn%5E2.c) |
| [`131. Harmonic Series Sum`](./131.%20Harmonic%20Series%20Sum) | 1 | [`131. 1+1div2+1div3+....+1div(n).c`](./131.%20Harmonic%20Series%20Sum/131.%201%2B1div2%2B1div3%2B....%2B1div%28n%29.c) |
| [`132. Product Series and Factorial`](./132.%20Product%20Series%20and%20Factorial) | 3 | [`132 1X3X5X....Xn.c`](./132.%20Product%20Series%20and%20Factorial/132%201X3X5X....Xn.c), [`132 2X4X6X....Xn.c`](./132.%20Product%20Series%20and%20Factorial/132%202X4X6X....Xn.c), [`factorial.c`](./132.%20Product%20Series%20and%20Factorial/factorial.c) |
| [`136. Alternating Series Sum (1 - 2 + 3 - ...)`](./136.%20Alternating%20Series%20Sum%20%281%20-%202%20%2B%203%20-%20...%29) | 2 | [`136. 1-2+3-4+5-6+....+n.c`](./136.%20Alternating%20Series%20Sum%20%281%20-%202%20%2B%203%20-%20...%29/136.%201-2%2B3-4%2B5-6%2B....%2Bn.c), [`136. problem 1-2+3-4+5-6+....+n.c`](./136.%20Alternating%20Series%20Sum%20%281%20-%202%20%2B%203%20-%20...%29/136.%20problem%201-2%2B3-4%2B5-6%2B....%2Bn.c) |
| [`137. Fibonacci Series`](./137.%20Fibonacci%20Series) | 1 | [`137. Fibonacci seies.c`](./137.%20Fibonacci%20Series/137.%20Fibonacci%20seies.c) |
| [`140. Lucas Series`](./140.%20Lucas%20Series) | 1 | [`140. Lucas series.c`](./140.%20Lucas%20Series/140.%20Lucas%20series.c) |

</details>

<a id="phase-6"></a>
<details>
<summary><strong>Phase 6: Nested Loops & Pattern Printing</strong> — <code>20 folders • 62 C files</code></summary>

| Folder | Files | Programs Inside |
| :--- | :---: | :--- |
| [`142. Pattern 1 Right Triangle (Column Numbers)`](./142.%20Pattern%201%20Right%20Triangle%20%28Column%20Numbers%29) | 1 | [`142. Pattern 1 T1.c`](./142.%20Pattern%201%20Right%20Triangle%20%28Column%20Numbers%29/142.%20Pattern%201%20T1.c) |
| [`143. Pattern 1 Right Triangle Variations`](./143.%20Pattern%201%20Right%20Triangle%20Variations) | 6 | [`143. Pattern 1 T2.c`](./143.%20Pattern%201%20Right%20Triangle%20Variations/143.%20Pattern%201%20T2.c), [`143. Pattern 1 T3.c`](./143.%20Pattern%201%20Right%20Triangle%20Variations/143.%20Pattern%201%20T3.c), [`143. Pattern 1 T4.c`](./143.%20Pattern%201%20Right%20Triangle%20Variations/143.%20Pattern%201%20T4.c), [`143. Pattern 1 T6.c`](./143.%20Pattern%201%20Right%20Triangle%20Variations/143.%20Pattern%201%20T6.c), [`143. Pattern 1 T7.c`](./143.%20Pattern%201%20Right%20Triangle%20Variations/143.%20Pattern%201%20T7.c), [`143. Pattern 1 T8.c`](./143.%20Pattern%201%20Right%20Triangle%20Variations/143.%20Pattern%201%20T8.c) |
| [`144. Pattern 2 Inverted Right Triangle Variations`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations) | 9 | [`144. Pattern 1 T1.c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%201%20T1.c), [`144. Pattern 2 T1 .c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%202%20T1%20.c), [`144. Pattern 2 T2.c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%202%20T2.c), [`144. Pattern 2 T3.c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%202%20T3.c), [`144. Pattern 2 T4.c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%202%20T4.c), [`144. Pattern 2 T5.c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%202%20T5.c), [`144. Pattern 2 T6.c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%202%20T6.c), [`144. Pattern 2 T7.c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%202%20T7.c), [`144. Pattern 2 T8.c`](./144.%20Pattern%202%20Inverted%20Right%20Triangle%20Variations/144.%20Pattern%202%20T8.c) |
| [`145. Pattern 3 Half Diamond Variations`](./145.%20Pattern%203%20Half%20Diamond%20Variations) | 7 | [`145. Pattern 3 T1.c`](./145.%20Pattern%203%20Half%20Diamond%20Variations/145.%20Pattern%203%20T1.c), [`145. Pattern 3 T2.c`](./145.%20Pattern%203%20Half%20Diamond%20Variations/145.%20Pattern%203%20T2.c), [`145. Pattern 3 T3.c`](./145.%20Pattern%203%20Half%20Diamond%20Variations/145.%20Pattern%203%20T3.c), [`145. Pattern 3 T4.c`](./145.%20Pattern%203%20Half%20Diamond%20Variations/145.%20Pattern%203%20T4.c), [`145. Pattern 3 T5.c`](./145.%20Pattern%203%20Half%20Diamond%20Variations/145.%20Pattern%203%20T5.c), [`145. Pattern 3 T6.c`](./145.%20Pattern%203%20Half%20Diamond%20Variations/145.%20Pattern%203%20T6.c), [`145. Pattern 3 T7.c`](./145.%20Pattern%203%20Half%20Diamond%20Variations/145.%20Pattern%203%20T7.c) |
| [`147. Pattern 4 Right-Aligned Triangle Variations`](./147.%20Pattern%204%20Right-Aligned%20Triangle%20Variations) | 7 | [`147. Pattern 4 t1.c`](./147.%20Pattern%204%20Right-Aligned%20Triangle%20Variations/147.%20Pattern%204%20t1.c), [`147. Pattern 4 t2.c`](./147.%20Pattern%204%20Right-Aligned%20Triangle%20Variations/147.%20Pattern%204%20t2.c), [`147. Pattern 4 t3.c`](./147.%20Pattern%204%20Right-Aligned%20Triangle%20Variations/147.%20Pattern%204%20t3.c), [`147. Pattern 4 t4.c`](./147.%20Pattern%204%20Right-Aligned%20Triangle%20Variations/147.%20Pattern%204%20t4.c), [`147. Pattern 4 t5.c`](./147.%20Pattern%204%20Right-Aligned%20Triangle%20Variations/147.%20Pattern%204%20t5.c), [`147. Pattern 4 t6.c`](./147.%20Pattern%204%20Right-Aligned%20Triangle%20Variations/147.%20Pattern%204%20t6.c), [`147. Pattern 4 t7.c`](./147.%20Pattern%204%20Right-Aligned%20Triangle%20Variations/147.%20Pattern%204%20t7.c) |
| [`149. Pattern 5 Inverted Right-Aligned Triangle Variations`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations) | 8 | [`149. pattern 5 t1 exp.c`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations/149.%20pattern%205%20t1%20exp.c), [`149. pattern 5 t1.c`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations/149.%20pattern%205%20t1.c), [`149. pattern 5 t2.c`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations/149.%20pattern%205%20t2.c), [`149. pattern 5 t3.c`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations/149.%20pattern%205%20t3.c), [`149. pattern 5 t4.c`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations/149.%20pattern%205%20t4.c), [`149. pattern 5 t5.c`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations/149.%20pattern%205%20t5.c), [`149. pattern 5 t6.c`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations/149.%20pattern%205%20t6.c), [`149. pattern 5 t7.c`](./149.%20Pattern%205%20Inverted%20Right-Aligned%20Triangle%20Variations/149.%20pattern%205%20t7.c) |
| [`150. Pattern 6 Right-Aligned Half Diamond Variations`](./150.%20Pattern%206%20Right-Aligned%20Half%20Diamond%20Variations) | 7 | [`150. Pattern 6 t1 exp.c`](./150.%20Pattern%206%20Right-Aligned%20Half%20Diamond%20Variations/150.%20Pattern%206%20t1%20exp.c), [`150. pattern 6 t2.c`](./150.%20Pattern%206%20Right-Aligned%20Half%20Diamond%20Variations/150.%20pattern%206%20t2.c), [`150. pattern 6 t3.c`](./150.%20Pattern%206%20Right-Aligned%20Half%20Diamond%20Variations/150.%20pattern%206%20t3.c), [`150. pattern 6 t4.c`](./150.%20Pattern%206%20Right-Aligned%20Half%20Diamond%20Variations/150.%20pattern%206%20t4.c), [`150. pattern 6 t5.c`](./150.%20Pattern%206%20Right-Aligned%20Half%20Diamond%20Variations/150.%20pattern%206%20t5.c), [`150. pattern 6 t6.c`](./150.%20Pattern%206%20Right-Aligned%20Half%20Diamond%20Variations/150.%20pattern%206%20t6.c), [`150. pattern 6 t7.c`](./150.%20Pattern%206%20Right-Aligned%20Half%20Diamond%20Variations/150.%20pattern%206%20t7.c) |
| [`151. Pattern 7 Square Star Pattern`](./151.%20Pattern%207%20Square%20Star%20Pattern) | 1 | [`151. pattern7.c`](./151.%20Pattern%207%20Square%20Star%20Pattern/151.%20pattern7.c) |
| [`152. Pattern 8 Multiplication Triangle`](./152.%20Pattern%208%20Multiplication%20Triangle) | 1 | [`152. Pattern 8.c`](./152.%20Pattern%208%20Multiplication%20Triangle/152.%20Pattern%208.c) |
| [`153. Pattern 9 Star Pyramid`](./153.%20Pattern%209%20Star%20Pyramid) | 2 | [`153 pattern 9 p.c`](./153.%20Pattern%209%20Star%20Pyramid/153%20pattern%209%20p.c), [`153Pattern9.c`](./153.%20Pattern%209%20Star%20Pyramid/153Pattern9.c) |
| [`154. Pattern 10 Inverted Star Pyramid`](./154.%20Pattern%2010%20Inverted%20Star%20Pyramid) | 2 | [`154. pattern 10.c`](./154.%20Pattern%2010%20Inverted%20Star%20Pyramid/154.%20pattern%2010.c), [`154Pattern10.c`](./154.%20Pattern%2010%20Inverted%20Star%20Pyramid/154Pattern10.c) |
| [`155. Pattern 11 Star Diamond`](./155.%20Pattern%2011%20Star%20Diamond) | 1 | [`155Patterm11.c`](./155.%20Pattern%2011%20Star%20Diamond/155Patterm11.c) |
| [`156. Pattern 12 & 13 Spaced Star Pyramid and Inverted`](./156.%20Pattern%2012%20%26%2013%20Spaced%20Star%20Pyramid%20and%20Inverted) | 2 | [`156Pattern12.c`](./156.%20Pattern%2012%20%26%2013%20Spaced%20Star%20Pyramid%20and%20Inverted/156Pattern12.c), [`156Pattern13.c`](./156.%20Pattern%2012%20%26%2013%20Spaced%20Star%20Pyramid%20and%20Inverted/156Pattern13.c) |
| [`157. Pattern 14 Spaced Star Diamond`](./157.%20Pattern%2014%20Spaced%20Star%20Diamond) | 1 | [`157Pattern14.c`](./157.%20Pattern%2014%20Spaced%20Star%20Diamond/157Pattern14.c) |
| [`158. Pattern 15 Hollow Square Star`](./158.%20Pattern%2015%20Hollow%20Square%20Star) | 1 | [`158Pattern15.c`](./158.%20Pattern%2015%20Hollow%20Square%20Star/158Pattern15.c) |
| [`159. Pattern 16 Hollow Right Triangle Star`](./159.%20Pattern%2016%20Hollow%20Right%20Triangle%20Star) | 1 | [`159Pattern16.c`](./159.%20Pattern%2016%20Hollow%20Right%20Triangle%20Star/159Pattern16.c) |
| [`160. Pattern 17 X Star Pattern`](./160.%20Pattern%2017%20X%20Star%20Pattern) | 1 | [`160Pattern17.c`](./160.%20Pattern%2017%20X%20Star%20Pattern/160Pattern17.c) |
| [`161. Pattern 18 Floyd's Triangle`](./161.%20Pattern%2018%20Floyd%27s%20Triangle) | 1 | [`161Pattern18.c`](./161.%20Pattern%2018%20Floyd%27s%20Triangle/161Pattern18.c) |
| [`162. Pattern 19 Palindrome Number Pyramid`](./162.%20Pattern%2019%20Palindrome%20Number%20Pyramid) | 1 | [`162Pattern19.c`](./162.%20Pattern%2019%20Palindrome%20Number%20Pyramid/162Pattern19.c) |
| [`163. Pattern 20 & 21 Inverted and Diamond Number Pyramid`](./163.%20Pattern%2020%20%26%2021%20Inverted%20and%20Diamond%20Number%20Pyramid) | 2 | [`163Pattern20c.c`](./163.%20Pattern%2020%20%26%2021%20Inverted%20and%20Diamond%20Number%20Pyramid/163Pattern20c.c), [`163Pattern21.c`](./163.%20Pattern%2020%20%26%2021%20Inverted%20and%20Diamond%20Number%20Pyramid/163Pattern21.c) |

</details>

<a id="phase-7"></a>
<details>
<summary><strong>Phase 7: 1D Arrays & 2D Matrices</strong> — <code>14 folders • 17 C files</code></summary>

| Folder | Files | Programs Inside |
| :--- | :---: | :--- |
| [`164. First and Second Largest in Array`](./164.%20First%20and%20Second%20Largest%20in%20Array) | 2 | [`Firstandsecondfromunsortedarray.c`](./164.%20First%20and%20Second%20Largest%20in%20Array/Firstandsecondfromunsortedarray.c), [`logicbuildinngFirstandseconmaximum.c`](./164.%20First%20and%20Second%20Largest%20in%20Array/logicbuildinngFirstandseconmaximum.c) |
| [`165. Array Input and Output`](./165.%20Array%20Input%20and%20Output) | 1 | [`165Array1.c`](./165.%20Array%20Input%20and%20Output/165Array1.c) |
| [`167. Array Sum and Average`](./167.%20Array%20Sum%20and%20Average) | 1 | [`167Array2SumAverage.c`](./167.%20Array%20Sum%20and%20Average/167Array2SumAverage.c) |
| [`168. Array Maximum and Minimum`](./168.%20Array%20Maximum%20and%20Minimum) | 1 | [`168ArrayMaximumMinimum.c`](./168.%20Array%20Maximum%20and%20Minimum/168ArrayMaximumMinimum.c) |
| [`169. Fibonacci Series using Array`](./169.%20Fibonacci%20Series%20using%20Array) | 1 | [`169FibonacciSeriesUsingArray.c`](./169.%20Fibonacci%20Series%20using%20Array/169FibonacciSeriesUsingArray.c) |
| [`170. Array Linear Search`](./170.%20Array%20Linear%20Search) | 1 | [`170ArrayLinearSearch.c`](./170.%20Array%20Linear%20Search/170ArrayLinearSearch.c) |
| [`171. Copy Array Elements`](./171.%20Copy%20Array%20Elements) | 1 | [`171ArryCopyonetoanother.c`](./171.%20Copy%20Array%20Elements/171ArryCopyonetoanother.c) |
| [`172. 2D Array Matrix Declare and Print`](./172.%202D%20Array%20Matrix%20Declare%20and%20Print) | 1 | [`172decleareinitializematrixarray.c`](./172.%202D%20Array%20Matrix%20Declare%20and%20Print/172decleareinitializematrixarray.c) |
| [`173 2D Array Input`](./173%202D%20Array%20Input) | 1 | [`172arraymatrix.c`](./173%202D%20Array%20Input/172arraymatrix.c) |
| [`175. Matrix Addition`](./175.%20Matrix%20Addition) | 2 | [`175matrixaddition.c`](./175.%20Matrix%20Addition/175matrixaddition.c), [`175matrixsubstraction.c`](./175.%20Matrix%20Addition/175matrixsubstraction.c) |
| [`176. Array Multiply`](./176.%20Array%20Multiply) | 1 | [`176ArrayMultiply.c`](./176.%20Array%20Multiply/176ArrayMultiply.c) |
| [`178. Transpose`](./178.%20Transpose) | 2 | [`178transposematrix.c`](./178.%20Transpose/178transposematrix.c), [`vjhv.c`](./178.%20Transpose/vjhv.c) |
| [`179. Trace of matrix by array`](./179.%20Trace%20of%20matrix%20by%20array) | 1 | [`tracebyarray.c`](./179.%20Trace%20of%20matrix%20by%20array/tracebyarray.c) |
| [`180. Upeer and lower triangle matrix sum`](./180.%20Upeer%20and%20lower%20triangle%20matrix%20sum) | 1 | [`uppertrianglesum.c`](./180.%20Upeer%20and%20lower%20triangle%20matrix%20sum/uppertrianglesum.c) |

</details>

<a id="phase-8"></a>
<details>
<summary><strong>Phase 8: Strings & Character Analysis</strong> — <code>16 folders • 17 C files</code></summary>

| Folder | Files | Programs Inside |
| :--- | :---: | :--- |
| [`182. Intro to String`](./182.%20Intro%20to%20String) | 1 | [`IntrotoString.c`](./182.%20Intro%20to%20String/IntrotoString.c) |
| [`183 string input and display`](./183%20string%20input%20and%20display) | 1 | [`inputoutput.c`](./183%20string%20input%20and%20display/inputoutput.c) |
| [`184. character wise string display`](./184.%20character%20wise%20string%20display) | 1 | [`characterwisestringdisplay.c`](./184.%20character%20wise%20string%20display/characterwisestringdisplay.c) |
| [`185 Finding string length using strlen`](./185%20Finding%20string%20length%20using%20strlen) | 1 | [`strlen.c`](./185%20Finding%20string%20length%20using%20strlen/strlen.c) |
| [`186. Finding sring length without strlen()`](./186.%20Finding%20sring%20length%20without%20strlen%28%29) | 1 | [`withoutstrlen.c`](./186.%20Finding%20sring%20length%20without%20strlen%28%29/withoutstrlen.c) |
| [`187 copy String by strcpy()`](./187%20copy%20String%20by%20strcpy%28%29) | 2 | [`copystringbystrcpy.c`](./187%20copy%20String%20by%20strcpy%28%29/copystringbystrcpy.c), [`copystringwithoutstrcpy.c`](./187%20copy%20String%20by%20strcpy%28%29/copystringwithoutstrcpy.c) |
| [`188. String Concatenation using strcat()`](./188.%20String%20Concatenation%20using%20strcat%28%29) | 1 | [`Concatenationoraddingusingstrcat.c`](./188.%20String%20Concatenation%20using%20strcat%28%29/Concatenationoraddingusingstrcat.c) |
| [`189. String Concatenation without strcat()`](./189.%20String%20Concatenation%20without%20strcat%28%29) | 1 | [`Concatenationwithoutstrcat.c`](./189.%20String%20Concatenation%20without%20strcat%28%29/Concatenationwithoutstrcat.c) |
| [`190. String Comparison using strcmp()`](./190.%20String%20Comparison%20using%20strcmp%28%29) | 1 | [`stringcomparingstrcmp.c`](./190.%20String%20Comparison%20using%20strcmp%28%29/stringcomparingstrcmp.c) |
| [`191. String Reverse using strrev()`](./191.%20String%20Reverse%20using%20strrev%28%29) | 1 | [`stringreverseusingstrrev.c`](./191.%20String%20Reverse%20using%20strrev%28%29/stringreverseusingstrrev.c) |
| [`192. String Reverse without strrev()`](./192.%20String%20Reverse%20without%20strrev%28%29) | 1 | [`stringreversewithoutstrrev.c`](./192.%20String%20Reverse%20without%20strrev%28%29/stringreversewithoutstrrev.c) |
| [`193. String Palindrome Check`](./193.%20String%20Palindrome%20Check) | 1 | [`Stringpalindrome.c`](./193.%20String%20Palindrome%20Check/Stringpalindrome.c) |
| [`194. String Swapping`](./194.%20String%20Swapping) | 1 | [`Stringswapping.c`](./194.%20String%20Swapping/Stringswapping.c) |
| [`195. String Case Conversion (strupr and strlwr)`](./195.%20String%20Case%20Conversion%20%28strupr%20and%20strlwr%29) | 1 | [`Stringuprlwr.c`](./195.%20String%20Case%20Conversion%20%28strupr%20and%20strlwr%29/Stringuprlwr.c) |
| [`196. Count Vowels, Consonants, Words, Digits and Others`](./196.%20Count%20Vowels%2C%20Consonants%2C%20Words%2C%20Digits%20and%20Others) | 1 | [`numberofvowelconsonentworddigitother.c`](./196.%20Count%20Vowels%2C%20Consonants%2C%20Words%2C%20Digits%20and%20Others/numberofvowelconsonentworddigitother.c) |
| [`197. Count Capital, Small, Digits and Others`](./197.%20Count%20Capital%2C%20Small%2C%20Digits%20and%20Others) | 1 | [`smallcapitaldigitcounter.c`](./197.%20Count%20Capital%2C%20Small%2C%20Digits%20and%20Others/smallcapitaldigitcounter.c) |

</details>

### Phase 9: Structures & Problem Solving (Root Directory)

| File | Description |
| :--- | :--- |
| [`217passingstructurevariabletofucntion.c`](./217passingstructurevariabletofucntion.c) | Reads multiple employee records into an array of `struct Person` and passes it to a `display()` function. |
| [`Patternhackerrank.c`](./Patternhackerrank.c) | Solves the concentric layered number square pattern challenge. |
| [`ProrblemSolving.c`](./ProrblemSolving.c) | Array range generation and conditional logic practice. |

---

## How to Compile and Run

Make sure you have **GCC** (MinGW on Windows, `build-essential` on Ubuntu/Debian, or Xcode CLT on macOS) installed.

```bash
# 1. Clone this repository
git clone https://github.com/HYDRA-BD/C-Programming-Learning-from-Anisul-Islam.git
cd C-Programming-Learning-from-Anisul-Islam

# 2. Compile any C program (include -lm if the file uses <math.h>)
gcc "104. Prime Number Check, Count and Sum/104.1 Prime number .c" -lm -o prime

# 3. Run the executable
./prime        # Linux / macOS
prime.exe      # Windows (CMD / PowerShell)
```

---

## Repository Notes

- Folder [`117`](./117) contains an empty placeholder file ([`117. strong number.c`](./117/117.%20strong%20number.c)) kept as part of the original workspace history.
- Most filenames preserve the exact personal notes and naming style from the time they were written (`thik` = fixed/correct, `vhul` = mistake/bug), making it easy to trace how each concept was debugged and learned.

---

<div align="center">

**Course Playlist:** All lessons and exercise prompts follow [**Anisul Islam's C Programming Playlist**](https://youtube.com/playlist?list=PLgH5QX0i9K3pCMBZcul1fta6UivHDbXvz&si=eb-VPC5B_zYmNWTb) on YouTube.

*Built with curiosity, persistence, and a lot of `printf` debugging.*

</div>
