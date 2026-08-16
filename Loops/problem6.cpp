//program to find if a number is power of 2 USING LOOPS

#include <iostream>
using namespace std;

int main() {
    int n = 32;
    
    // Handle edge cases: numbers less than or equal to 0 are never powers of 2
    if (n <= 0) {
        cout << "not pow of 2" << endl;
        return 0;
    }

    // Keep dividing by 2 as long as the number is even
    while (n % 2 == 0) {
        n = n / 2;
    }

    // If it successfully reduced all the way down to 1, it is a power of 2
    if (n == 1) {
        cout << "pow of 2" << endl;
    } else {
        cout << "not pow of 2" << endl;
    }

    return 0;
}
