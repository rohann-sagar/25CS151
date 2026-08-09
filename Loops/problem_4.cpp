//sum of all odd no using while loop

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "enter no. : ";
    cin >> n;
    
    int oddSum = 0;
    int i = 1;  // ✅ Initialize i=1
    
    while(i <= n) {
        if(i % 2 != 0) {  // ✅ Correct odd check
            oddSum += i;
        }
        i++;  // ✅ Update AFTER check
    }
    cout << "sum of odd no is = " << oddSum << endl;  // n=5 → 9
    return 0;
}
