# Algorithms & Problem-Solving – Level 2

> Course **05** of Dr. Mohammed Abu-Hadhoud's programming foundations roadmap ([ProgrammingAdvices](https://programmingadvices.com)) · ✅ **Completed: 50 problems + 2 projects in C++**

## 🎯 What This Course Taught Me

Level 2 builds on Level 1 with harder problems: **digits**, **patterns**, **ASCII characters**, **random numbers**, **arrays**, and writing my own versions of built-in math functions. It ends with two mini projects that put everything together.

The biggest lesson was **building small, reusable functions and combining them**. Later problems became mostly a matter of putting together tools I had already written (`RandomNumber`, `AddArrayElement`, `FindNumberPositionInArray`, …).

## 📚 What I Learned

### Numbers and digits
- Extracting digits with `% 10` (last digit) and `/ 10` (remove last digit)
- Building a reversed number: `Reversed = Reversed * 10 + Remainder`
- Digit frequency, palindrome numbers, prime and perfect numbers

### Nested loops and patterns
- The outer loop controls the **rows**, and the inner loop controls **what is printed in each row**
- Number and letter patterns: `char('A' + i - 1)`
- Generating every word from `AAA` to `ZZZ` and brute-force password guessing

### Strings and ASCII
- Characters are numbers in ASCII, so they can be shifted with arithmetic
- Encrypting and decrypting text with a key

### Random numbers
- Random number in a range: `rand() % (To - From + 1) + From`, seeded once with `srand(time(NULL))`
- Random characters by type (`enum` + `switch`) and keys in the format `XXXX-XXXX-XXXX-XXXX`

### Arrays
- Fixed capacity (`arr[100]`) vs. the length actually used
- Arrays are passed to functions by address, while the length needs `&` when a function changes it
- Max, min, sum, average, counting odd, even, positive and negative numbers
- Copying arrays: full copy, reversed copy, and filtered copies (odd, prime, distinct)
- **Semi-dynamic arrays** with `AddArrayElement`: write at `arr[Length]`, then `Length++`
- Searching: returning the index, or `-1` when not found
- Shuffling with random swaps, and checking if an array is a palindrome with `arr[Length - 1 - i]`

### Writing my own math functions
- `abs`, `round`, `floor`, `ceil` and `sqrt` without using the built-in versions
- Splitting a number into its integer part and its fraction part

### Design habits
- One function = one job, with a name that says what it does
- `enum` for named choices and `struct` to group related data
- The "check and return early" pattern: return as soon as you find proof, and return the other result after the loop

## 🗂️ Problems

| # | Problem | Key concept |
|---|---|---|
| 1 | Multiplication table 1–10 | Nested loops, `\t` formatting |
| 2 | Prime numbers from 1 to N | `enum` result, early `return` |
| 3 | Perfect number check | Sum of divisors |
| 4 | Perfect numbers from 1 to N | Reusing the check function |
| 5 | Print digits | `% 10` and `/ 10` |
| 6 | Sum of digits | Digit extraction + accumulator |
| 7 | Reverse a number | `Number2 * 10 + Remainder` |
| 8 | Digit frequency | Counting while extracting |
| 9 | Frequency of all digits | Loop 0–9 + helper function |
| 10 | Print digits in order | Reverse, then print |
| 11 | Palindrome number | Compare a number with its reverse |
| 12 | Inverted number pattern | Nested loops counting down |
| 13 | Number pattern | Nested loops counting up |
| 14 | Inverted letter pattern | `char('a' + i - 1)` |
| 15 | Letter pattern | `char('A' + i - 1)` |
| 16 | All words from AAA to ZZZ | Triple nested loop over `char` |
| 17 | Guess a 3-letter password | Brute force + trial counter |
| 18 | Encrypt / decrypt text | ASCII shifting |
| 19 | Random number in a range | `rand()`, `srand()`, `time()` |
| 20 | Random character by type | `enum` + `switch` + ASCII ranges |
| 21 | Generate keys | Random letters + key format |
| 22 | Repeated elements count | Read, print and search an array |
| 23 | Fill array with random numbers | Random numbers + arrays |
| 24 | Max number in array | Start from `arr[0]` |
| 25 | Min number in array | Start from `arr[0]` |
| 26 | Sum of array | Accumulator |
| 27 | Average of array | Sum ÷ length |
| 28 | Copy array | Copy element by element |
| 29 | Copy only prime numbers | `CheckPrime` + separate length for the new array |
| 30 | Sum of two arrays | Element-by-element sum into a third array |
| 31 | Shuffle array | `Swap` with random indexes |
| 32 | Copy array in reverse order | `arr[Length - 1 - i]` |
| 33 | Fill array with keys | `string` array |
| 34 | Find number position | Return index or `-1` |
| 35 | Is number in array? | `bool` built on the search function |
| 36 | Add elements dynamically | Semi-dynamic array with `AddArrayElement` |
| 37 | Copy array using `AddArrayElement` | Reusing a general function |
| 38 | Copy odd numbers | Filter + `AddArrayElement` |
| 39 | Copy prime numbers | Filter + `AddArrayElement` |
| 40 | Copy distinct numbers | Search before adding |
| 41 | Palindrome array | Compare `arr[i]` with `arr[Length - 1 - i]` |
| 42 | Count odd numbers | Counter + condition |
| 43 | Count even numbers | Counter + condition |
| 44 | Count positive numbers | Counter + condition |
| 45 | Count negative numbers | Counter + condition |
| 46 | My `abs` | Multiply negatives by `-1` |
| 47 | My `round` | Integer part + fraction part |
| 48 | My `floor` | Rounding down, including negatives |
| 49 | My `ceil` | Rounding up, including negatives |
| 50 | My `sqrt` | Square root as a power of `0.5` |

## 🎮 Projects

### Project 1 – Stone, Paper, Scissors
A Player-vs-Computer game in the console.

- Asks how many rounds to play (1–10), then plays each round
- Shows the result of every round, and the final game results at the end
- **Screen colors:** green when the player wins, red with a bell when the computer wins, yellow for a draw
- Asks the player if they want to play again

**Concepts:** `enum` (`enGameChoice`, `enWinner`), `struct` (`stRoundInfo`, `stGameResults`), input validation, ternary operator, turning enums into text with an array lookup, ANSI escape codes for colors on macOS.

### Project 2 – Math Game
A math quiz that generates random questions.

- Asks for the number of questions, the level (Easy, Medium, Hard, Mix) and the operation (+, −, ×, ÷, Mix)
- Generates random numbers based on the level, and a random operation for each question in Mix mode
- Calculates the correct answer, checks the player's answer, and shows the right answer when it is wrong
- **Screen colors:** green for a right answer, red with a bell for a wrong one
- Shows the final result (Pass / Fail) and asks the player if they want to play again

**Concepts:** passing settings into functions instead of reading them again, a simple calculator with `switch`, resolving "Mix" into a real option before calculating, `struct` for each question and for the final result.

## 🛠️ Tools

C++ · VS Code · macOS (clang)

---

⭐ Course by **Dr. Mohammed Abu-Hadhoud** – [ProgrammingAdvices.com](https://programmingadvices.com)
