#include <iostream>
#include <ctime>

char getUserChoice();
char getComputerChoice();
void showChoice(char choice, std::string player);
void chooseWinner(char user, char computer);

int main()
{
    std::cout << "********* ROCK-PAPER-SCISSORS *********"<< std::endl;
    char user = getUserChoice();
    showChoice(user, "User");
    char computer = getComputerChoice();
    showChoice(computer, "Computer");
    chooseWinner(user, computer);
    std::cout << "***************************************"<< std::endl;
    return 0;
}

char getUserChoice() {
    char user_choice;

    do {
        std::cout << "Rock: r" << std::endl;
        std::cout << "Paper: p" << std::endl;
        std::cout << "Scissors: s" << std::endl;
        std::cout << "Choose your move: ";
        std::cin >> user_choice;
        std::cout << "***************************************"<< std::endl;
        
        if ((user_choice != 'r' && user_choice != 'p' && user_choice != 's')) {
            std::cout << "Please enter a valid option!" << std::endl;
        }

    }while(user_choice != 'r' && user_choice != 'p' && user_choice != 's');

    return user_choice;
}

char getComputerChoice() {
    char computer_choice;
    int rand_int;

    srand(time(NULL));
    
    rand_int = (rand() % 3) + 1;

    switch (rand_int) {
        case 1: computer_choice = 'r';
                break;
        case 2: computer_choice = 'p';
                break;
        case 3: computer_choice = 's';
                break;
    }
    
    return computer_choice;
}

void showChoice(char choice, std::string player) {
    switch (choice) {
        case 'r': std::cout << player << " played: " << "Rock" << std::endl;
                    break;
        case 'p': std::cout << player << " played: " << "Paper" << std::endl;
                    break;
        case 's': std::cout << player << " played: " << "Scissors" << std::endl;
                    break;
    }
}

void chooseWinner(char user, char computer) {
    if ((user == 'r' && computer == 's') || (user == 'p' && computer == 'r') || (user == 's' && computer == 'p')) {
        std::cout << "You win ;)" << std::endl;
    }

    else if ((user == 'r' && computer == 'p') || (user == 'p' && computer == 's') || (user == 's' && computer == 'r')) {
        std::cout << "You lost :(" << std::endl;
    }

    else {
        std::cout << "It looks like we both are equally matched!! Well played human :)" << std::endl;
    }
}