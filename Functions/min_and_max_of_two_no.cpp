#include <iostream>
using namespace std;

int minOfTwo(int a, int b) {
    if (a < b) {
        cout << "min=" << a << endl << "max=" << b << endl;
        return a; // Return the minimum value
    } else if (a > b) {
        cout << "min=" << b << endl << "max=" << a << endl;
        return b; // Return the minimum value
    } else {
        cout << "both are same values" << endl;
        return a; // Return either value since they are the same
    }
}

int main() {
    cout << "Minimum value: " << minOfTwo(5, 3) << endl; // Output the returned minimum value
    return 0;
}