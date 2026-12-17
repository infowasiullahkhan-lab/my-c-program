#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a == b) {
        if (b == c) {
            cout << "All numbers are equal." << endl;
        } else {
            cout << "Numbers are not equal." << endl;
        }
    } else {
        cout << "Numbers are not equal." << endl;
    }

    return 0;
}
