/*
 * Number Quest - Guess the Secret Number
 * FOCP-I (C Programming) Mini Project
 *
 * Concepts used: functions, loops, if/else, switch, random numbers,
 * input validation.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* ---------- Function declarations ---------- */
void clearBuffer(void);
int  getInt(const char *prompt, int min, int max);
void showInstructions(void);
void showMenu(void);
int  chooseDifficulty(void);
void setLevel(int level, int *maxNumber, int *maxAttempts, int *multiplier);
int  generateSecret(int maxNumber);
int  calculateScore(int maxAttempts, int attemptsUsed, int multiplier);
void playGame(int *totalScore);

/* ---------- Throw away leftover characters in the input ---------- */
void clearBuffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
        /* do nothing, just read and discard */
    }
}

/* ---------- Read an integer between min and max (with validation) ---------- */
int getInt(const char *prompt, int min, int max)
{
    int value;
    int result;

    while (1)
    {
        printf("%s", prompt);
        result = scanf("%d", &value);

        if (result == EOF)
        {
            printf("\nInput closed. Exiting program.\n");
            exit(0);
        }

        if (result != 1)
        {
            printf("  [!] Invalid input! Please enter a NUMBER.\n");
            clearBuffer();
            continue;
        }

        clearBuffer();

        if (value < min || value > max)
        {
            printf("  [!] Please enter a number between %d and %d.\n", min, max);
            continue;
        }

        return value;
    }
}

/* ---------- Instructions ---------- */
void showInstructions(void)
{
    printf("\n==================== HOW TO PLAY ====================\n");
    printf("1. The computer picks a secret number.\n");
    printf("2. You choose a difficulty level:\n");
    printf("     Easy   : number from 1 to 50,  10 attempts\n");
    printf("     Medium : number from 1 to 100,  7 attempts\n");
    printf("     Hard   : number from 1 to 200,  5 attempts\n");
    printf("3. After each guess you get a hint: Too HIGH or Too LOW.\n");
    printf("4. Guess the number before your attempts run out!\n");
    printf("5. Fewer attempts used = higher score.\n");
    printf("=====================================================\n");
}

/* ---------- Main menu ---------- */
void showMenu(void)
{
    printf("\n************** NUMBER QUEST **************\n");
    printf("        Guess the Secret Number\n");
    printf("******************************************\n");
    printf("  1. Play Game\n");
    printf("  2. Instructions\n");
    printf("  3. Exit\n");
    printf("------------------------------------------\n");
}

/* ---------- Difficulty menu ---------- */
int chooseDifficulty(void)
{
    printf("\n--- Select Difficulty ---\n");
    printf("  1. Easy   (1-50,  10 attempts)\n");
    printf("  2. Medium (1-100,  7 attempts)\n");
    printf("  3. Hard   (1-200,  5 attempts)\n");

    return getInt("Enter your choice (1-3): ", 1, 3);
}

/* ---------- Set range, attempts and score multiplier using switch ---------- */
void setLevel(int level, int *maxNumber, int *maxAttempts, int *multiplier)
{
    switch (level)
    {
        case 1:
            *maxNumber   = 50;
            *maxAttempts = 10;
            *multiplier  = 1;
            printf("\nLevel: EASY\n");
            break;
        case 2:
            *maxNumber   = 100;
            *maxAttempts = 7;
            *multiplier  = 2;
            printf("\nLevel: MEDIUM\n");
            break;
        case 3:
            *maxNumber   = 200;
            *maxAttempts = 5;
            *multiplier  = 3;
            printf("\nLevel: HARD\n");
            break;
        default:
            *maxNumber   = 50;
            *maxAttempts = 10;
            *multiplier  = 1;
            break;
    }
}

/* ---------- Random number between 1 and maxNumber ---------- */
int generateSecret(int maxNumber)
{
    return (rand() % maxNumber) + 1;
}

/* ---------- Score calculation ---------- */
int calculateScore(int maxAttempts, int attemptsUsed, int multiplier)
{
    int attemptsLeft = maxAttempts - attemptsUsed;
    return (attemptsLeft + 1) * multiplier * 10;
}

/* ---------- One full round of the game ---------- */
void playGame(int *totalScore)
{
    int level, maxNumber, maxAttempts, multiplier;
    int secret, guess;
    int attempts = 0;
    int won = 0;

    level = chooseDifficulty();
    setLevel(level, &maxNumber, &maxAttempts, &multiplier);
    secret = generateSecret(maxNumber);

    printf("I have picked a number between 1 and %d.\n", maxNumber);
    printf("You have %d attempts. Good luck!\n", maxAttempts);

    while (attempts < maxAttempts)
    {
        printf("\n[Attempt %d of %d | Attempts left: %d]\n",
               attempts + 1, maxAttempts, maxAttempts - attempts);

        guess = getInt("Enter your guess: ", 1, maxNumber);
        attempts++;

        if (guess == secret)
        {
            won = 1;
            break;
        }
        else if (guess > secret)
        {
            printf("  Too HIGH! Try a smaller number.\n");
        }
        else
        {
            printf("  Too LOW! Try a bigger number.\n");
        }
    }

    printf("\n==========================================\n");
    if (won)
    {
        int score = calculateScore(maxAttempts, attempts, multiplier);
        *totalScore += score;

        printf("  CONGRATULATIONS! YOU WON!\n");
        printf("  The secret number was %d.\n", secret);
        printf("  Attempts used : %d\n", attempts);
        printf("  Score earned  : %d\n", score);
    }
    else
    {
        printf("  GAME OVER! You ran out of attempts.\n");
        printf("  The secret number was %d.\n", secret);
        printf("  Score earned  : 0\n");
    }
    printf("  Total score   : %d\n", *totalScore);
    printf("==========================================\n");
}

/* ---------- main ---------- */
int main(void)
{
    int choice;
    int playAgain;
    int totalScore = 0;

    srand((unsigned int)time(NULL));   /* seed the random generator once */

    printf("Welcome to Number Quest!\n");

    do
    {
        showMenu();
        choice = getInt("Enter your choice (1-3): ", 1, 3);

        switch (choice)
        {
            case 1:
                do
                {
                    playGame(&totalScore);
                    playAgain = getInt("\nPlay again? (1 = Yes, 0 = Back to menu): ", 0, 1);
                } while (playAgain == 1);
                break;

            case 2:
                showInstructions();
                break;

            case 3:
                printf("\nThanks for playing! Final total score: %d\n", totalScore);
                printf("Goodbye!\n");
                break;
        }
    } while (choice != 3);

    return 0;
}