#include <iostream>
#include <string>
using namespace std;

int main() {
    string firstString, secondString, result;

    cout << "String Concatenation Program" << endl;
    cout << "------------------------------" << endl;

    for (int i = 1; i <= 3; ++i) {
        cout << "\nAttempt #" << i << endl;
        cout << "Enter first string: ";
        getline(cin, firstString);
        cout << "Enter second string: ";
        getline(cin, secondString);

        result = firstString + secondString;
        cout << "Concatenated string: " << result << endl;
    }

    cout << "\nProgram completed successfully!" << endl;
    return 0;
}
