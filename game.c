#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int player, computer;
    int playerScore = 0, computerScore = 0;
    char playAgain;
    
    printf("=== ROCK PAPER SCISSORS GAME ===\n\n");
    
    // Seed random number generator
    srand(time(0));
    
    do {
        // Display choices
        printf("\n1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &player);
        
        // Validate input
        if(player < 1 || player > 3) {
            printf("Invalid choice! Please enter 1, 2, or 3.\n");
            continue;
        }
        
        // Computer choice (1-3)
        computer = rand() % 3 + 1;
        
        // Show choices
        printf("\nYou chose: ");
        if(player == 1) printf("Rock");
        else if(player == 2) printf("Paper");
        else printf("Scissors");
        
        printf("\nComputer chose: ");
        if(computer == 1) printf("Rock");
        else if(computer == 2) printf("Paper");
        else printf("Scissors");
        
        // Determine winner
        printf("\n\n");
        if(player == computer) {
            printf("It's a TIE!\n");
        }
        else if((player == 1 && computer == 3) ||
                (player == 2 && computer == 1) ||
                (player == 3 && computer == 2)) {
            printf("You WIN this round!\n");
            playerScore++;
        }
        else {
            printf("Computer WINS this round!\n");
            computerScore++;
        }
        
        // Show scores
        printf("\nScore -> You: %d, Computer: %d\n", playerScore, computerScore);
        
        // Play again?
        printf("\nPlay again? (y/n): ");
        scanf(" %c", &playAgain);
        
    } while(playAgain == 'y' || playAgain == 'Y');
    
    // Final result
    printf("\n=== GAME OVER ===\n");
    printf("Final Score -> You: %d, Computer: %d\n", playerScore, computerScore);
    
    if(playerScore > computerScore) {
        printf("Congratulations! You WON the game!\n");
    }
    else if(playerScore < computerScore) {
        printf("Computer won the game. Better luck next time!\n");
    }
    else {
        printf("The game ended in a TIE!\n");
    }
    
    return 0;
}