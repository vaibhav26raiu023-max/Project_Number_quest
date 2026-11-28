# Project_Number_quest
# Number Quest – Guess the Secret Number

A console-based number guessing game written in **C**, developed as a Mini Project for **FOCP-I (C Programming)**.

The computer picks a secret number and the player tries to guess it within a limited number of attempts. After every guess the game gives a hint: **Too HIGH** or **Too LOW**.

---

## Team Members

| Name | Role |
|------|------|
| Vaibhav | Developer |
| Divyansh | Developer |

---

## Table of Contents

1. [Features](#features)
2. [Difficulty Levels](#difficulty-levels)
3. [Scoring System](#scoring-system)
4. [How to Compile and Run](#how-to-compile-and-run)
5. [How to Play](#how-to-play)
6. [Screenshots](#screenshots)
7. [Project Structure](#project-structure)
8. [C Concepts Used](#c-concepts-used)
9. [Project Requirements Covered](#project-requirements-covered)

---

## Features

- Menu-driven console interface (Play, Instructions, Exit)
- Three difficulty levels: **Easy**, **Medium** and **Hard**
- Random secret number generated according to the selected level
- **Higher / Lower** hint after every guess
- Attempt tracking with a live "attempts left" counter
- Score calculation based on difficulty and attempts used
- Running total score across multiple rounds
- Input validation (rejects letters and out-of-range numbers)
- Clear win / loss messages and a play-again option
- Code organised into user-defined functions

---

## Difficulty Levels

| Level  | Number Range | Attempts Allowed | Score Multiplier |
|--------|--------------|------------------|------------------|
| Easy   | 1 – 50       | 10               | x1               |
| Medium | 1 – 100      | 7                | x2               |
| Hard   | 1 – 200      | 5                | x3               |

---

## Scoring System

When the player guesses correctly:

```
Score = (Attempts Left + 1) x Multiplier x 10
```

- Guessing in fewer attempts gives a higher score.
- Harder levels give a higher multiplier.
- If the player runs out of attempts, the score for that round is **0**.

**Example:** Medium level (multiplier 2), 7 attempts allowed, guessed correctly on attempt 3.
Attempts left = 4, so Score = (4 + 1) x 2 x 10 = **100**

---

## How to Compile and Run

You need a C compiler (`gcc`) installed.

### macOS

1. Install the command line tools (only needed once, skip if `gcc` already works):
   ```bash
   xcode-select --install
   ```
2. Open Terminal (or the VS Code terminal) and go to the project folder:
   ```bash
   cd Project_Number_Quest
   ```
3. Compile with all warnings enabled:
   ```bash
   gcc -Wall number_quest.c -o number_quest
   ```
4. Run the game:
   ```bash
   ./number_quest
   ```

### Windows

1. Install a C compiler such as **MinGW** or **MSYS2** and make sure `gcc` is added to the PATH. Check with:
   ```bash
   gcc --version
   ```
2. Open Command Prompt (or the VS Code terminal) and go to the project folder:
   ```bash
   cd Project_Number_Quest
   ```
3. Compile with all warnings enabled:
   ```bash
   gcc -Wall number_quest.c -o number_quest.exe
   ```
4. Run the game:
   ```bash
   number_quest.exe
   ```

> The program compiles with **no warnings** when using `gcc -Wall`.

---

## How to Play

1. Start the program and choose **1. Play Game** from the main menu.
2. Select a difficulty level (Easy, Medium or Hard).
3. The computer picks a secret number in the range for that level.
4. Type your guess and press Enter.
5. Read the hint (**Too HIGH** or **Too LOW**) and guess again.
6. Win by finding the number before your attempts run out.
7. After each round, choose to play again or return to the main menu.
8. Choose **3. Exit** to quit and see your final total score.

---

## Screenshots

### Main Menu
![Main Menu](screenshots/1_menu.png)

### Difficulty Selection
![Difficulty Selection](screenshots/2_difficulty.png)

### Gameplay (Hints)
![Gameplay](screenshots/3_gameplay.png)

### Win Result
![Win Result](screenshots/4_win.png)

### Loss Result
![Loss Result](screenshots/5_loss.png)

### Input Validation
![Input Validation](screenshots/6_invalid_input.png)

---

## Project Structure

```
Project_Number_Quest/
├── README.md            -> Project description, features and how to run
├── number_quest.c       -> Complete C source code
├── screenshots/         -> Output screenshots (menu, gameplay, result)
└── docs/                -> Completed Project Documentation Template (PDF/DOCX)
```

---

## C Concepts Used

| Concept | Where it is used |
|---------|------------------|
| **Functions** | `getInt()`, `showMenu()`, `showInstructions()`, `chooseDifficulty()`, `setLevel()`, `generateSecret()`, `calculateScore()`, `playGame()`, `clearBuffer()` |
| **Loops** | `while` loop for guessing attempts, `do-while` loops for the main menu and play-again |
| **Conditional statements** | `if / else if / else` for higher/lower hints and win/loss checks |
| **switch** | Difficulty level setup in `setLevel()` and main menu handling in `main()` |
| **Random number generation** | `srand(time(NULL))` and `rand()` from `<stdlib.h>` and `<time.h>` |
| **Pointers** | `setLevel()` and `playGame()` use pointers to update values in the caller |
| **Input validation** | `scanf` return value check and `clearBuffer()` to handle wrong input |

---

## Project Requirements Covered

- [x] Console-based game developed in C
- [x] Menu-driven approach
- [x] Program organised using user-defined functions
- [x] Input validation and basic error handling
- [x] Clear instructions, game status, and win/loss/restart messages
- [x] Source code submitted along with screenshots of the output
- [x] Compiles with `gcc -Wall` without warnings

---

## Authors

- **Vaibhav**
- **Divyansh**

*FOCP-I (C Programming) – Mini Project*
