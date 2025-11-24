#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    int x;
    cout << "check number = ";
    cin >> x;

    if (x%2==0) {
        cout << "number is even" << endl;
    } else {
        cout << "number is odd" << endl;
    }
    return 0;
}