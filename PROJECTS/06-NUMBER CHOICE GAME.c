#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int secretNumber;
    int guess;
    int attempts = 0;

    srand(time(0));

    secretNumber = (rand() % 100) + 1;

    printf("NUMBER GUESSING GAME\n");

    printf("I have selected a number between 1 and 100.\n");
    printf("Try to guess it!\n");

    while (1)
    {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        attempts++;

        if (guess > secretNumber)
        {
            printf("Too High! Try a smaller number.\n");
        }
        else if (guess < secretNumber)
        {
            printf("Too Low! Try a larger number.\n");
        }
        else
        {
            printf("\n🎉 Correct!\n");
            printf("You guessed the number in %d attempts.\n",
                   attempts);

            break;
        }
    }

    printf("GAME OVER\n");

    return 0;
}
