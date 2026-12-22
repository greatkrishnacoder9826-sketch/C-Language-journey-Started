#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int number;
    int guess;
    int guesses = 0;

    srand((unsigned int)time(NULL));
    number = rand() % 100 + 1;

    printf("Guess the number between 1 and 100.\n");

    do {
        printf("Your guess: ");
        if (scanf("%d", &guess) != 1) {
            fprintf(stderr, "Please enter a valid number.\n");
            return 1;
        }

        guesses++;
        if (guess > number) {
            printf("Lower number please.\n");
        } else if (guess < number) {
            printf("Higher number please.\n");
        }
    } while (guess != number);

    printf("Correct! You guessed the number in %d guess%s.\n",
           guesses, guesses == 1 ? "" : "es");
    return 0;
}