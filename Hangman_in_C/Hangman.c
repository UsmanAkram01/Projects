#include <stdio.h>
#include <stdlib.h>//only used to exit the program forcefully
#include <string.h>//for comparison of the sentences

void penal_1(){
	printf("    _______\n");
    printf("   |/      |\n");
    printf("   |      \n");
    printf("   |      \n");
    printf("   |       \n");
    printf("   |      \n");
    printf("   |\n");
    printf("  _|___\n");
    printf(" |     |______\n");
    printf(" |            |\n");
    printf(" |____________|\n");	
}
void penal_2(){
	printf("    _______\n");
    printf("   |/      |\n");
    printf("   |      (_)\n");
    printf("   |      \n");
    printf("   |       \n");
    printf("   |      \n");
    printf("   |\n");
    printf("  _|___\n");
    printf(" |     |______\n");
    printf(" |            |\n");
    printf(" |____________|\n");
}
void penal_3(){
	printf("    _______\n");
    printf("   |/      |\n");
    printf("   |      (_)\n");
    printf("   |       |\n");
    printf("   |       \n");
    printf("   |      \n");
    printf("   |\n");
    printf("  _|___\n");
    printf(" |     |______\n");
    printf(" |            |\n");
    printf(" |____________|\n");
}
void penal_4(){
	printf("    _______\n");
    printf("   |/      |\n");
    printf("   |      (_)\n");
    printf("   |      \\|/\n");
    printf("   |       \n");
    printf("   |      \n");
    printf("   |\n");
    printf("  _|___\n");
    printf(" |     |______\n");
    printf(" |            |\n");
    printf(" |____________|\n");
}
void penal_5(){
	printf("    _______\n");
    printf("   |/      |\n");
    printf("   |      (_)\n");
    printf("   |      \\|/\n");
    printf("   |       |\n");
    printf("   |      \n");
    printf("   |\n");
    printf("  _|___\n");
    printf(" |     |______\n");
    printf(" |            |\n");
    printf(" |____________|\n");
}
void penal_max(){
	printf("    _______\n");
    printf("   |/      |\n");
    printf("   |      (_)\n");
    printf("   |      \\|/\n");
    printf("   |       |\n");
    printf("   |      / \\\n");
    printf("   |\n");
    printf("  _|___\n");
    printf(" |     |______\n");
    printf(" |            |\n");
    printf(" |____________|\n");
}
void HMSpell() {
    printf("\t\t\t\t _   _                                           \n");
    printf("\t\t\t\t| | | |                                          \n");
    printf("\t\t\t\t| |_| | __ _ _ __   __ _ _ __ ___   __ _ _ __    \n");
    printf("\t\t\t\t|  _  |/ _` | '_ \\ / _` | '_ ` _ \\ / _` | '_ \\   \n");
    printf("\t\t\t\t| | | | (_| | | | | (_| | | | | | | (_| | | | |  \n");
    printf("\t\t\t\t\\_| |_/\\__,_|_| |_|\\__, |_| |_| |_|\\__,_|_| |_|  \n");
    printf("\t\t\t\t                    __/ |                       \n");
    printf("\t\t\t\t                   |___/                        \n");
}
main(){
	while(1){
	HMSpell();
	printf("Press 1 to Start Game\nPress 2 to View Instructions\nPress 0 to Exit Game\n");
	int menuopt,insopt,diffopt,i,penalties=0;
	char input;
	char inpstr[100]={0};
	char esen[22]={'e','a','t',' ','s','l','e','e','p',' ','c','o','d','e',' ','r','e','p','e','a','t'};
	char eans[22]={'e','_','_',' ','s','_','e','e','_',' ','_','_','d','e',' ','r','_','_','_','a','_'};
	char nsen[61]={'C','r','y','p','t','o','g','r','a','p','h','y',' ','i','s',' ','t','h','e',' ','a','r','t',' ','o','f',' ','e','n','c','o','d','i','n','g',' ','a','n','d',' ','d','e','c','o','d','i','n','g',' ','i','n','f','o','r','m','a','t','i','o','n',};
	char nans[61]={'C','_','_','_','_','o','g','r','_','_','h','_',' ','i','_',' ','_','h','_',' ','_','_','_',' ','o','_',' ','_','_','_','_','d','i','n','g',' ','_','_','d',' ','_','e','c','_','_','_','_','_',' ','_','_','_','_','_','_','_','t','_','_','n',};
	char hsen[38]={'e','x','q','u','i','s','i','t','e',' ','j','i','g','s','a','w',' ','p','u','z','z','l','e','s',' ','b','l','o','w',' ','m','y',' ','m','i','n','d',};	
	char hans[38]={'e','_','_','_','_','_','_','t','_',' ','j','_','_','s','_','_',' ','_','_','_','z','_','_','_',' ','_','l','_','_',' ','_','_',' ','_','_','_','_',};
	scanf("%d",&menuopt);
	
	while (menuopt < 0 || menuopt > 2) {//validation for menu options
      printf("Invalid choice. Please enter 0, 1, or 2: ");
      scanf("%d", &menuopt);
    }
	
    if (menuopt == 1) {
            printf("\tChoose Difficulty\n\t1 for Easy Mode\n\t2 for Normal Mode\n\t3 for Hard Mode\n");
            scanf("%d", &diffopt);
            
            while (diffopt < 1 || diffopt > 3) {//validation for difficulty options
            printf("Invalid choice. Please select a valid difficulty (1, 2, or 3): ");
            scanf("%d", &diffopt);
            }
            
            if (diffopt == 1) {//easy mode
                penalties = 0;
                printf("%s\n", eans);
                printf("Now the game begins!\n");

                while (penalties < 6) {
                    int found = 0;  // To check if correct character was entered
                    
                    while(1){
                    	int guessed=0;
                    	printf("Enter a character\n");
                        scanf(" %c", &input);//Studpiest Error ever
                        input=tolower(input);
                        
					    while ((input < 'a' || input > 'z')) {//Validation for characters
                          printf("Invalid input! Please enter a valid letter (a-z): ");
                          scanf(" %c", &input);
                          input=tolower(input);
                        }
                        
                        for (i = 0; i < 100; i++) {//check guessed char is being reused or not
                            if (inpstr[i] == input) {
                                guessed = 1;
                                break;
                            }
                        }                       
                        if (guessed==1) {
                            printf("You have already guessed '%c'\n Already Guessed characters:", input);
                            
                            for(i=0;i<100;i++){
                            	printf("%c ",inpstr[i]);
							}
							printf("\nPlease use a different Character\n");
                        } else {
                            for (i = 0; i < 100; i++) {//checks for empty space in storage to store the char
                                if (inpstr[i] == 0) {
                                    inpstr[i] = input;
                                    break;
                                }
                            }
                            break;
                        }
					}
                    for (i = 0; i < 22; i++) {
                        if (esen[i] == input) {//this checks for correct characters
                            eans[i] = input;
                            found = 1;
                        }
                    }

                    if (!found) {
                        penalties++;
                        printf("Wrong Guess! Total Penalties: %d\n", penalties);
                    } else {
                        printf("Correct Guess!\nCurrent Progress: %s\n", eans);
                    }

                    // Check if the player won
                    if (strcmp(esen, eans) == 0) {
                        char choice;
                        printf("Congratulations! You won the game.\nDo you want to play again? (y/n): ");
                        scanf(" %s",&choice);

                        if (choice == 'n' || choice == 'N') {
                            printf("Thanks for playing! Goodbye!\n");
                            exit(0);
                        } else if (choice == 'y' || choice == 'Y') {
                        	printf("\033[H\033[J");//Moves the cursor to the top of screen and clears the screen
                        	//To be specific \033[H Moves the cursor up and \033[j clears the screen from cursor down
                            break;
                        }
                    }
                    if (penalties==1) penal_1();
					else if(penalties==2) penal_2();
					else if(penalties==3) penal_3();
					else if(penalties==4) penal_4();
					else if(penalties==5) penal_5();
                    // Check if the player lost
                    if (penalties ==6) {
                    	char choice;
                    	penal_max();
                        printf("Game Over! Do you want to play again? (y/n): ");                        

                        scanf(" %c", &choice);

                        if (choice == 'n' || choice == 'N') {
                            printf("Thanks for playing! Goodbye!\n");
                            exit(0);
                        } else if (choice == 'y' || choice == 'Y') {
                            printf("\033[H\033[J");//Moves the cursor to the top of screen and clears the screen
                        	//To be specific \033[H Moves the cursor up and \033[j clears the screen from cursor down
                            break;
                        }
                    }
                }
            }
            if (diffopt == 2) {//normal mode
                penalties = 0;
                printf("%s\n", nans);
                printf("Now the game begins!\n");

                while (penalties < 4) {
                    int found = 0;  // To check if correct character was entered
                    
                    while(1){
                    	int guessed=0;
                    	printf("Enter a character\n");
                        scanf(" %c", &input);
                        input=tolower(input);
                        
					    while ((input < 'a' || input > 'z')) {//Validation for characters
                          printf("Invalid input! Please enter a valid letter (a-z): ");
                          scanf(" %c", &input);
                          input=tolower(input);
                        }
                        
                        for (i = 0; i < 100; i++) {
                            if (inpstr[i] == input) {
                                guessed = 1;
                                break;
                            }
                        }                       
                        if (guessed==1) {
                            printf("You have already guessed '%c'\n Already Guessed characters:", input);
                            
                            for(i=0;i<100;i++){
                            	printf("%c ",inpstr[i]);
							}
							printf("\nPlease use a different Character\n");
                        } else {
                            for (i = 0; i < 100; i++) {
                                if (inpstr[i] == 0) {
                                    inpstr[i] = input;
                                    break;
                                }
                            }
                            break;
                        }
					}
                    for (i = 0; i < 61; i++) {
                        if (nsen[i] == input) {
                            nans[i] = input;
                            found = 1;
                        }
                    }

                    if (!found) {
                        penalties++;
                        printf("Wrong Guess! Total Penalties: %d\n", penalties);
                    } else {
                        printf("Correct Guess!\nCurrent Progress: %s\n", nans);
                    }

                    // Check if the player won
                    if (strcmp(nsen, nans) == 0) {
                        char choice;
                        printf("Congratulations! You won the game.\nDo you want to play again? (y/n): ");
                        scanf(" %s",&choice);

                        if (choice == 'n' || choice == 'N') {
                            printf("Thanks for playing! Goodbye!\n");
                            exit(0);
                        } else if (choice == 'y' || choice == 'Y') {
                        	printf("\033[H\033[J");//Moves the cursor to the top of screen and clears the screen
                        	//To be specific \033[H Moves the cursor up and \033[j clears the screen from cursor down
                            break;
                        }
                    }
                    if(penalties==1) penal_1();
                    else if(penalties==2) penal_3();
                    else if(penalties==3) penal_5();

                    // Check if the player lost
                    if (penalties ==4) {
                    	char choice;
                    	penal_max();
                        printf("Game Over! Do you want to play again? (y/n): ");                        

                        scanf(" %c", &choice);

                        if (choice == 'n' || choice == 'N') {
                            printf("Thanks for playing! Goodbye!\n");
                            exit(0);
                        } else if (choice == 'y' || choice == 'Y') {
                            printf("\033[H\033[J");//Moves the cursor to the top of screen and clears the screen
                        	//To be specific \033[H Moves the cursor up and \033[j clears the screen from cursor down
                            break;
                        }
                    }
                }
            }
            if (diffopt == 3) {//hard mode
                penalties = 0;
                printf("%s\n", hans);
                printf("Now the game begins!\n");

                while (penalties < 2) {
                    int found = 0;  // To check if correct character was entered
                    
                    while(1){
                    	int guessed=0;
                    	printf("Enter a character\n");
                        scanf(" %c", &input);
                        input=tolower(input);
                        
					    while ((input < 'a' || input > 'z')) {//Validation for characters
                          printf("Invalid input! Please enter a valid letter (a-z): ");
                          scanf(" %c", &input);
                          input=tolower(input);
                        }
                        
                        for (i = 0; i < 100; i++) {
                            if (inpstr[i] == input) {
                                guessed = 1;
                                break;
                            }
                        }                       
                        if (guessed==1) {
                            printf("You have already guessed '%c'\n Already Guessed characters:", input);
                            
                            for(i=0;i<100;i++){
                            	printf("%c ",inpstr[i]);
							}
							printf("\nPlease use a different Character\n");
                        } else {
                            for (i = 0; i < 100; i++) {
                                if (inpstr[i] == 0) {
                                    inpstr[i] = input;
                                    break;
                                }
                            }
                            break;
                        }
					}
                    for (i = 0; i < 38; i++) {
                        if (hsen[i] == input) {
                            hans[i] = input;
                            found = 1;
                        }
                    }

                    if (!found) {
                        penalties++;
                        printf("Wrong Guess! Total Penalties: %d\n", penalties);
                    } else {
                        printf("Correct Guess!\nCurrent Progress: %s\n", hans);
                    }

                    // Check if the player won
                    if (strcmp(hsen, hans) == 0) {
                        char choice;
                        printf("Congratulations! You won the game.\nDo you want to play again? (y/n): ");
                        scanf(" %s",&choice);

                        if (choice == 'n' || choice == 'N') {
                            printf("Thanks for playing! Goodbye!\n");
                            exit(0);
                        } else if (choice == 'y' || choice == 'Y') {
                        	printf("\033[H\033[J");//Moves the cursor to the top of screen and clears the screen
                        	//To be specific \033[H Moves the cursor up and \033[j clears the screen from cursor down
                            break;
                        }
                    }
                    
                    if(penalties==1) penal_1();
                    // Check if the player lost
                    else if (penalties ==2) {
                    	char choice;
                    	penal_max();
                        printf("Game Over! Do you want to play again? (y/n): ");                        

                        scanf(" %c", &choice);

                        if (choice == 'n' || choice == 'N') {
                            printf("Thanks for playing! Goodbye!\n");
                            exit(0);
                        } else if (choice == 'y' || choice == 'Y') {
                            printf("\033[H\033[J");//Moves the cursor to the top of screen and clears the screen
                        	//To be specific \033[H Moves the cursor up and \033[j clears the screen from cursor down
                            break;
                        }
                    }
                }
            }
        }
	else if(menuopt==2){
		printf("\tInstructions");
		printf("\n\n1.Objective: The goal is to correctly guess the hidden sentence one letter at a time.");
		printf("\n\n2.Gameplay: \n\n\t*Players take turns typing a single letter in each round.\n\t*Correct guesses will reveal the letter(s) in the sentence, filling in the blanks.\n\t*Incorrect guesses will add a penalty.");
		printf("\n\n3.Penalties: \n\n\t*Each wrong guess adds one penalty.\n\t*Maximum penalties allowed for the Easy , Normal and Hard difficulties are 5 , 3 , 1 Respectively.\n\t*If the maximum penalties are reached, the game ends, and the player lose");
		printf("\n\n4.Winning: The player wins by correctly guessing the entire sentence before reaching the penalty limit.");
		printf("\n\n5.Additional Rules: \n\n\t*Players cannot guess whole words-only single letters are allowed per turn.\n\t*Letters that have already been guessed cannot be guessed again.\n\t*The sentence may contain spaces and punctuation, which do not need to be guessed.\n\t*No numbers are included in the sentences, only characters are present.\n\t*Partially filled characters present in the sentences can also occur elsewhere in the whole sentence");
		printf("\n\nPress 1 to start game or 0 to exit the game\n");
		scanf("%d",&insopt);
		while (insopt != 0 && insopt != 1) {//validation for instruction menu options
          printf("Invalid input. Please press 1 to start the game or 0 to exit: ");
          scanf("%d", &insopt);
        }    
		if(insopt==0){
			exit(0);
		}
		else if(insopt==1){
			printf("\033[H\033[J");
		}
	}
	else if(menuopt==0){
		break;
	}
	
  }
}
