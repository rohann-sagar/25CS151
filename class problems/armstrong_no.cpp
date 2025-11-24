#include <iostream>
#include <cmath>
using namespace std;

int order(int x) {
    int len = 0;
    while (x) {
        len++;
        x = x / 10;
    }
    return len;
}

bool isArmstrong(int num) {
    int sum = 0, temp, digit;
    temp = num;
    int n = order(num); 

    while (temp != 0) {
        digit = temp % 10;
        sum = sum + pow(digit, n);
        temp /= 10;
    }

    return num == sum;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (isArmstrong(num)) {
        cout << num << " is an Armstrong number." << endl;
    } else {
        cout << num << " is not an Armstrong number." << endl;
    }

    return 0;
}   