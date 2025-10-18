#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int max, guess, number, tries = 0;
    char name[30];

    printf("🎯 Welcome to the Number Guessing Game!\n");
    printf("Enter your name: ");
    scanf("%s", name);

    printf("Select difficulty:\n1. Easy (1-10)\n2. Medium (1-50)\n3. Hard (1-100)\n");
    int level;
    scanf("%d", &level);

    if (level == 1) max = 10;
    else if (level == 2) max = 50;
    else max = 100;

    srand(time(NULL));
    number = rand() % max + 1;

    printf("Guess the number between 1 and %d!\n", max);

    do {
        printf("Your guess: ");
        scanf("%d", &guess);
        tries++;

        if (guess > number) printf("Too high! 🔽\n");
        else if (guess < number) printf("Too low! 🔼\n");
        else printf("🎉 Congrats %s! You guessed it in %d tries.\n", name, tries);
    } while (guess != number);

    FILE *f = fopen("scores.txt", "a");
    if (f) {
        fprintf(f, "%s %d tries\n", name, tries);
        fclose(f);
    }

    return 0;
}
