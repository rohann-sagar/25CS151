#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    int x;
    cout << "Enter your age = ";
    cin >> x;

    if(x>=18) {
        cout << "eligible for vote" << endl;
    } else {
        cout << "not eligible for vote" << endl;
    }
    return 0;
}
