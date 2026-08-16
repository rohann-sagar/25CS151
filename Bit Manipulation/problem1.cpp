//program to find if a number is power of 2 USING BITWISE AND(&)

#include <iostream>
using namespace std;

int main() {
    int n = 8;

    // 1. (n > 0) ensures numbers like 0 or negative numbers are excluded.
    // 2. (n & (n - 1)) == 0 checks if clearing the lowest set bit results in 0.
    if (n > 0 && (n & (n - 1)) == 0) {
        cout << "pow of 2" << endl;
    } else {
        cout << "not pow of 2" << endl;
    }

    return 0;
}

/* 

Dry Run with n = 8
 Check n > 0: 8 > 0 is true.
 Binary of 8 is  1000
 Binary of 7 is  0111
 Calculate 8 & 7:
  1000  (8)
& 0111  (7)
-------
  0000  (0) 
  
  */