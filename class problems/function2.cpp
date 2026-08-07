#include <iostream>
#include <cmath>
using namespace std;


bool isArmstrong(int num) {
    int temp = num, digit, sum = 0, count = 0;

    while (temp != 0) {
        temp /= 10;
        count++;
    }

    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        sum += pow(digit, count);
        temp /= 10;
    }

    return num == sum;
}

int main() {
    int start = 1, end = 300;

    cout << "Armstrong numbers between " << start << " and " << end << " are: " << endl;

    for (int i = start; i <= end; i++) {
        if (isArmstrong(i)) {
            cout << i << " ";
        }
    }
    cout << endl;

    return 0;
}   