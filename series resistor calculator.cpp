#include <iostream>
using namespace std;

int main() {
    float reading, total = 0, average;

    for (int i = 1; i <= 10; i++) {
        cout << "Enter voltage reading " << i << ": ";
        cin >> reading;
        total += reading;
    }

    average = total / 10;
    cout << "Average Voltage = " << average << " V" << endl;
    return 0;
}
