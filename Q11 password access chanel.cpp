#include <iostream>
using namespace std;

int main() {
    int choice;
    float voltage, current, time, result;

    do {
        cout << "\n1. Calculate Power" << endl;
        cout << "2. Calculate Resistance" << endl;
        cout << "3. Calculate Energy" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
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
            case 4:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid selection" << endl;
        }
    } while (choice != 4);

    return 0;
}
