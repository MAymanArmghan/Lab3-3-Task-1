#include <iostream>


int main() {

    int Seconds = 4564;
    int hours, minutes, remainingSeconds;

    hours = Seconds / 3600;

    remainingSeconds = Seconds % 3600;

    minutes = remainingSeconds / 60;

    remainingSeconds = remainingSeconds % 60;

    std::cout << "Time: " << hours << " hours, " << minutes << " minutes, and " << remainingSeconds << " seconds." << std::endl;

    return 0;
}