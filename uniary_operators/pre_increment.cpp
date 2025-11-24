#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
     int a = 10;

    int b = ++a;     // "a=a+1" (increment) = ++a
    
    cout << "a is = " << a << endl;   // now first update where the new value of a is updated to 11
    cout << "b is = " << b << endl;   // then work is going where the value of b is also 11 asigned as "a" value updated first

    return 0;
}


