//program to find if a number is power of 2 USING BITWISE RIGHT SHIFT (>>)
//Right Shift takes your input number and shrinks it down to see if it lands cleanly on 1

#include <iostream>
using namespace std;

int main() {
    int n = 12;

    if (n <= 0) {
        cout << "not pow of 2" << endl;
        return 0;
    }

    // Keep right-shifting as long as the rightmost bit is 0 (even number)
    // (n & 1) == 0 checks if the last bit is a 0
    while ((n & 1) == 0) {
        n = n >> 1; // Slide all bits to the right by 1 position
    }

    // If it successfully boiled down to 1, it's a power of 2
    if (n == 1) {
        cout << "pow of 2" << endl;
    } else {
        cout << "not pow of 2" << endl;
    }

    return 0;
}

/* The Concept Explained
Right-shifting a binary number by 1 position (n >> 1) is exactly the same as dividing 
it by 2 and discarding any remainder.
To see if a number is odd or even, we look at its very last bit on the right (the Least Significant Bit).
We check this using (n & 1). If (n & 1) == 0, the number is even.
If a number is a power of 2, it is perfectly even all the way down 
until it becomes the number 1.

Dry Run with n = 12 (Not a Power of 2)
In binary, 12 is represented as 1100.
 Initial Check: Is 12 <= 0? No.
 Turn 1:
  Check condition (n & 1) == 0: 1100 & 0001 equals 0000 (True, it's even).
  Execute shift: n = n >> 1. All bits slide right: 1100 becomes 0110 (which is 6).
 Turn 2:
  Check condition (n & 1) == 0: 0110 & 0001 equals 0000 (True, it's even).
  Execute shift: n = n >> 1. All bits slide right: 0110 becomes 0011 (which is 3).
 Turn 3:
  Check condition (n & 1) == 0: 0011 & 0001 equals 0001. 
  The result is not 0 because the rightmost bit is now 1 (3 is odd!).
  The while loop breaks immediately.
 Final Check: Is n == 1? No, n is 3.
 Output: not pow of 2
 */