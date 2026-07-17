#include <iostream>
using namespace std;

int main() {
    float current;
    int safeCount = 0, unsafeCount = 0;

    for (int i = 1; i <= 8; i++) {
        cout << "Enter current reading " << i << " (A): ";
        cin >> current;

        if (current <= 10) {
            safeCount++;
        } else {
            unsafeCount++;
        }
    }

    cout << "Safe readings: " << safeCount << endl;
    cout << "Unsafe readings: " << unsafeCount << endl;
    return 0;
}
