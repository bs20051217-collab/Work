#include <iostream>
using namespace std;

int main() {
    float resistor, total = 0;

    for (int i = 1; i <= 5; i++) {
        cout << "Enter value of resistor R" << i << " (Ohms): ";
        cin >> resistor;
        total += resistor;
    }

    cout << "Total Resistance = " << total << " Ohms" << endl;
    return 0;
}
