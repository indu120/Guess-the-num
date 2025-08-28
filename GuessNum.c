#include <stdio.h>
#include <stdlib.h>  // for rand() and srand()
#include <time.h>    // for time()

int main()
{
    int num, guess, nguesses = 0;
    srand(time(0)); 
    num = rand() % 100 + 1;  // generates a number between 1 and 100

    // printf("The number is %d\n", num);  // for debugging

    do {
        printf("Guess the number between 1 to 100\n");
        scanf("%d", &guess);

        if (guess > num) {
            printf("Lower number please\n");
        }
        else if (guess < num) {
            printf("Higher number please\n");
        }
        else {
            printf("🎉 You guessed it right in %d attempts!\n", nguesses + 1);
        }
        nguesses++;
    } while (guess != num);

    return 0;
}
