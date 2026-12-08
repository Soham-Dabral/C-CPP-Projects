#include <iostream>
#include <ctime>

int main() {

    int guess;

    do {
        std::cout << "Guess the outcome of the rolled die (1-6) ";
        std::cin >> guess;
    } while (!(guess >= 1 && guess <= 6));

    srand(time(NULL));
    int num = (rand() % 6) + 1;

    std::cout << "Your guess: " << guess << std::endl;
    std::cout << "Outcome of the rolled die: " << num << std::endl;


    std::cout << (guess == num) ? "Your guess was correct!!" : "Your guess was wrong!!";

    return 0;
}