#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    int a = 10;

    int b = a++;     // "a=a+1" (increment) = a++
    
    cout << "b is = " << b << endl;   // first work b = 10 (as fist value is assigned for b is a and the value of a is 10)
    cout << "a is = " << a << endl;   // now update where the new value of a is updated to 11

    return 0;
}