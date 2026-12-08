#include <iostream>
#include <ctime>

int main()
{
    srand(time(NULL));

    int guess;
    int number = (rand() % 100) + 1;

    int tries = 0;

    std::cout << "*********GUESS THE NUMBER*********" << std::endl;
    do {
        std::cout << "Make a guess (1-100): ";
        std::cin >> guess;
        tries++;
        
        if (guess > number) std::cout << "Too high!" << std::endl;
        else if (guess < number) std::cout << "Too low!" << std::endl;;
    } while (guess != number);


    std::cout << "yay, you did it!!!" << std::endl;
    std::cout << "Number of tries: " << tries << std::endl;
    std::cout << "**********************************" << std::endl;

    return 0;
}