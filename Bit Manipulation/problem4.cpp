//Reverse Binary

#include <iostream>
using namespace std;

unsigned int reverseBits(unsigned int n) {
    unsigned int reversedNum = 0;
    
    // Loop through all 32 bits of the integer
    for (int i = 0; i < 32; i++) {
        // 1. Shift the reversed number left to make room for the next bit
        reversedNum = reversedNum << 1;
        
        // 2. Isolate the rightmost bit of n using bitwise AND (& 1)
        // 3. Add it to reversedNum using bitwise OR (|)
        reversedNum = reversedNum | (n & 1);
        
        // 4. Shift n right to bring the next bit into the rightmost position
        n = n >> 1;
    }
    
    return reversedNum;
}

int main() {
    // Binary of 4321 (as a 32-bit number) ends in: 0001000011100001
    unsigned int n = 4321; 
    
    unsigned int result = reverseBits(n);
    
    cout << "Original Number: " << n << endl;
    cout << "Bit-Reversed Number: " << result << endl;
    
    return 0;
}
