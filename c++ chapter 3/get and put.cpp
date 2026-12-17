#include <iostream>
using namespace std;

int main() {
    char ch;

    cout << "Enter a character: ";
    ch = cin.get();  // Reads a single character including whitespace

    cout << "You entered: ";
    cout.put(ch);    // Outputs the character

    return 0;
}

