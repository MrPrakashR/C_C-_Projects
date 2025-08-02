#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int random, guess;
    int number_of_guess = 0;
    srand(time(NULL));

    random = rand() % 100 + 1; // Generating between 1 to 100

    printf("Welcome to the World of Guessing Number \n");
    do {
        printf("\n Please enter you guess Number (1 to 100) ");
        scanf("%d",&guess);
        number_of_guess++;

        if (guess < random) {
            printf("Guess a larger number.\n");
        } else if (guess > random) {
            printf("Guess a smaller number.\n");
        } else {
            printf("Congratulation !!! You successfully Gessed the Number in %d attempt\n",number_of_guess);
        }

    } while (random != guess);
    
    printf("Thank You for Playing\n");
}