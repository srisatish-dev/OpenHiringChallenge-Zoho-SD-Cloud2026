#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int solved;
    double hours;

    cout << "Enter developer name: ";
    getline(cin, name);

    cout << "Enter problems solved: ";
    cin >> solved;

    cout << "Enter hours spent: ";
    cin >> hours;

    if (hours > 0) {
        cout << "Rate: " << solved / hours << " problems/hr" << endl;
    } else {
        cout << "Hours must be greater than zero." << endl;
    }

    cout << "Developer: " << name << " | Problems: " << solved << " | Hours: " << hours << endl;
    return 0;
}
