#include <iomanip>
#include <iostream>
#include <string>

int main() {
    std::string name = "Satish";
    int solved = 5;
    double hours = 2.5;
    double rate = solved / hours;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Developer: " << name << " | Problems: " << solved
              << " | Hours: " << hours << " | Rate: " << rate << " problems/hr\n";
    return 0;
}
