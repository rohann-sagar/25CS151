//program to find if a number is power of 2 USING BITWISE LEFT SHIFT (<<)
//Left Shift starts at 1 and grows upward, scanning past your input number to see if it hits it exactly.

#include <iostream>
using namespace std;

int main() {
    int n = 32;
    bool isPower = false;

    // A standard 32-bit integer can hold powers of 2 up to 30 shifts
    for (int i = 0; i < 31; i++) {
        // (1 << i) creates a 1 bit at position i (e.g., 1, 2, 4, 8, 16...)
        if ((1 << i) == n) {
            isPower = true;
            break;
        }
    }

    if (isPower) {
        cout << "pow of 2" << endl;
    } else {
        cout << "not pow of 2" << endl;
    }

    return 0;
}

/* The Concept Explained
Left-shifting the number 1 (1 << i) means taking a single 1 bit and pushing 
it to the left by i slots, padding the empty spaces behind it with 0s. 
This acts as a Power generator:
1 << 0 -- 00001 (Decimal 1, which is \(2^{0}\))
1 << 1 -- 00010 (Decimal 2, which is \(2^{1}\))
1 << 2 -- 00100 (Decimal 4, which is \(2^{2}\))
1 << 3 -- 01000 (Decimal 8, which is \(2^{3}\))
The loop generates these perfect powers of 2 one by one 
and throws them against your number n to see if there is an exact match.

Dry Run with n = 8 (A Power of 2)
In binary, 8 is represented as 1000.
i = 0:
 Calculate 1 << 0 -- Binary 0001 (Decimal 1).
 Does 1 == 8? No. Loop continues.
i = 1:
 Calculate 1 << 1 -- Binary 0010 (Decimal 2).
 Does 2 == 8? No. Loop continues.
i = 2:
 Calculate 1 << 2 -- Binary 0100 (Decimal 4).
 Does 4 == 8? No. Loop continues.
i = 3:
 Calculate 1 << 3 -- Binary 1000 (Decimal 8).
 Does 8 == 8? Yes! Match found!
 isPower becomes true, and the break command cuts the loop short.
Final Check: isPower is true.
Output: pow of 2 */