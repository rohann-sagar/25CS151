// wap to compute length of string
//check wether a string is = 0 grater or smaller on the base odflength
// on the base of sky value
#include <iostream>
#include <string>
#include <limits> 

using namespace std;

size_t computeLength(const string &str) {
    size_t length = 0;
    for (char ch : str) {
        length++;
    }
    return length;
}

int main() {
    string input;
    size_t referenceLength;

    cout << "Enter a string: ";
    getline(cin, input); 

    cout << "Enter reference length (non-negative integer): ";
    while (!(cin >> referenceLength)) {
        cout << "Invalid input. Please enter a non-negative integer: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    size_t length = computeLength(input);

    cout << "Length of the string: " << length << endl;

    if (length == 0) {
        cout << "The string is empty (length = 0)." << endl;
    } else if (length > referenceLength) {
        cout << "The string length is greater than " << referenceLength << "." << endl;
    } else if (length < referenceLength) {
        cout << "The string length is smaller than " << referenceLength << "." << endl;
    } else {
        cout << "The string length is equal to " << referenceLength << "." << endl;
    }

    return 0;
}
