// Day 3: C++ Formatted Input/Output Practice
#include <cassert>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

std::string formatReportLine(const std::string& name, int solved, double hours) {
    double rate = (hours > 0.0) ? static_cast<double>(solved) / hours : 0.0;
    std::ostringstream oss;
    oss << std::fixed << std::setprecision(2);
    oss << "Developer: " << name << " | Problems: " << solved
        << " | Hours: " << hours << " | Rate: " << rate << " problems/hr";
    return oss.str();
}

int main(int argc, char* argv[]) {
    bool demoMode = (argc > 1 && std::string(argv[1]) == "--demo");

    std::string name = "Sample Developer";
    int solved = 5;
    double hours = 2.5;

    if (!demoMode) {
        std::cout << "Enter developer name: ";
        std::getline(std::cin, name);
        if (name.empty()) {
            name = "Developer";
        }
        std::cout << "Enter problems solved: ";
        std::cin >> solved;
        std::cout << "Enter hours spent: ";
        std::cin >> hours;
    }

    std::string output = formatReportLine(name, solved, hours);
    assert(output.find("problems/hr") != std::string::npos);
    std::cout << output << "\n";
    return 0;
}
