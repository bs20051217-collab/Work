#include <iostream>
using namespace std;

int main() {
    int password;
    const int correctPassword = 2080;

    cout << "Enter password: ";
    cin >> password;

    while (password != correctPassword) {
        cout << "Incorrect password. Try again: ";
        cin >> password;
    }

    cout << "Access granted to control panel" << endl;
    return 0;
}
