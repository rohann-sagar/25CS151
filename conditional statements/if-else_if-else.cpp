// grade problem
#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    int x;
    cout << "Enter your marks = ";
    cin >> x;
    if (x>=90) {
        cout << "grade A\n";
    } else if ((x<90) && (x>=80)) {
        cout << "grade B\n";
    } else if ((x>80) && (x>=70)) {
        cout << "grade C\n";
    }
    else{
        cout << "grade D\n";
    }
    return 0;
}

