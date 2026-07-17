#include <iostream>
using namespace std;

int main() {
    float power, totalLoad = 0;

    cout << "Enter appliance power rating (W): ";
    cin >> power;
    totalLoad += power;

    while (totalLoad <= 3000) {
        cout << "Total load so far: " << totalLoad << " W" << endl;
        cout << "Enter appliance power rating (W): ";
        cin >> power;
        totalLoad += power;
    }

    cout << "Load limit exceeded. Do not add more appliances." << endl;
    cout << "Final total load = " << totalLoad << " W" << endl;
    return 0;
}
