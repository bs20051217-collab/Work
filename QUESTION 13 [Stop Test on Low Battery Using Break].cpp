#include <iostream>
using namespace std;

int main() {
    float temp, total = 0;
    int validCount = 0;

    for (int i = 1; i <= 10; i++) {
        cout << "Enter temperature reading " << i << " (C): ";
        cin >> temp;

        if (temp < 0) {
            cout << "Invalid reading skipped." << endl;
            continue;
        }

        total += temp;
        validCount++;
    }

    if (validCount > 0) {
        cout << "Average valid temperature = " << (total / validCount) << " C" << endl;
    } else {
        cout << "No valid readings entered." << endl;
    }

    return 0;
}
