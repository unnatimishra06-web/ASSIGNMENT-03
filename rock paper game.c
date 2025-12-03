#include <stdio.h>
#include <stdlib.h>  
#include <time.h>    
int getComputerChoice() {
    return rand() % 3; }
void printChoice(int choice) {
    if (choice == 0) printf("Rock");
    else if (choice == 1) printf("Paper");
    else if (choice == 2) printf("Scissors");
    else printf("Invalid");}
int main() {
    int userChoice;
    int computerChoice;
    char playAgain;
    
    srand(time(NULL));
    printf("------Welcome To The Battle of Hands----\n\n");     
    printf("===   Rock Paper Scissors Game       ===\n");
	do {
        printf("\nChoose your move:\n");
        printf("0 - Rock\n");
        printf("1 - Paper\n");
        printf("2 - Scissors\n");
        printf("Enter your choice: ");
       if (scanf("%d", &userChoice) != 1) {
            printf("Invalid input. Exiting.\n");
            return 1;}
      if (userChoice < 0 || userChoice > 2) {
            printf("Invalid choice! Please enter 0, 1, or 2.\n");
            while (getchar() != '\n');
            continue;
        }
      computerChoice = getComputerChoice();

        printf("\nYou chose: ");
        printChoice(userChoice);
        printf("\nComputer chose: ");
        printChoice(computerChoice);
        printf("\n");

        if (userChoice == computerChoice) {
            printf("Result: It's a draw!\n");
        } else if ((userChoice == 0 && computerChoice == 2) ||  
                   (userChoice == 1 && computerChoice == 0) || 
                   (userChoice == 2 && computerChoice == 1)) { 
            printf("Result: You win!\n");
        } else {
            printf("Result: Computer wins!\n");
        }
       printf("\nDo you want to play again? (y/n): ");
        while (getchar() != '\n'); 
        scanf("%c", &playAgain);

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("\nThanks for playing!!! \n");
    return 0;
}