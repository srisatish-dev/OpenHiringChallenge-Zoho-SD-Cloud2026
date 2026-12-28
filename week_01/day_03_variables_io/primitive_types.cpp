#include <iostream>
#include <string>

int main() {
    int challengeId = 22;
    double targetScore = 95.5;
    char grade = 'A';
    bool isCompleted = true;
    std::string organizer = "Zoho";

    int wholeScore = static_cast<int>(targetScore);

    std::cout << "challengeId: " << challengeId << " (" << sizeof(challengeId) << " bytes)\n";
    std::cout << "targetScore: " << targetScore << " (" << sizeof(targetScore) << " bytes)\n";
    std::cout << "grade: " << grade << "\n";
    std::cout << "isCompleted: " << std::boolalpha << isCompleted << "\n";
    std::cout << "organizer: " << organizer << "\n";
    std::cout << "wholeScore: " << wholeScore << "\n";
    return 0;
}
