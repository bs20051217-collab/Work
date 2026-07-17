#include <iostream>
using namespace std;

int main() {
    int choice;
    float voltage, current, time, result;

    cout << "Power Rating Menu" << endl;
    cout << "1. Calculate DC Power" << endl;
    cout << "2. Calculate Resistance using Ohm's Law" << endl;
    cout << "3. Calculate Energy Consumption" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter voltage (V): ";
            cin >> voltage;
            cout << "Enter current (A): ";
            cin >> current;
            result = voltage * current;
            cout << "Power = " << result << " W" << endl;
            break;

        case 2:
            cout << "Enter voltage (V): ";
            cin >> voltage;
            cout << "Enter current (A): ";
            cin >> current;
            result = voltage / current;
            cout << "Resistance = " << result << " Ohms" << endl;
            break;

        case 3:
            cout << "Enter voltage (V): ";
            cin >> voltage;
            cout << "Enter current (A): ";
            cin >> current;
            cout << "Enter time (s): ";
            cin >> time;
            result = (voltage * current) * time;
            cout << "Energy = " << result << " Joules" << endl;
            break;

        default:
            cout << "Invalid selection" << endl;
    }

    return 0;
}
