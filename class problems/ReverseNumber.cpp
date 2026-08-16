#include <iostream>
#include <string>   // Required for to_string and stoi
#include <algorithm> // Required for swap
#include <climits>   // Required for INT_MAX and INT_MIN
using namespace std;

int reverseInteger(int n) {
    // 1. Handle negative sign flag
    bool isNegative = (n < 0);
    
    // 2. Convert integer to string (handles absolute value to avoid sign issues)
    // we use abs() or long long to safely convert without losing the negative flag logic
    string s = to_string(abs((long long)n));
    
    // 3. Two-pointer method to reverse the string WITHOUT modulo mathematics
    int start = 0;
    int end = s.length() - 1;
    while (start < end) {
        swap(s[start], s[end]);
        start++;
        end--;
    }
    
    // 4. Convert the reversed string back into a number
    // We use stoll (string to long long) to protect against temporary integer overflow
    long long reversedNum = stoll(s);
    
    if (isNegative) {
        reversedNum = -reversedNum;
    }
    
    // 5. Overflow Guard: Check if reversed number fits within standard 32-bit integer limits
    if (reversedNum > INT_MAX || reversedNum < INT_MIN) {
        return 0; // Return 0 if the integer overflows upon reversal (Standard LeetCode rule)
    }
    
    return (int)reversedNum;
}

int main() {
    int n1 = 1234;
    int n2 = -567;
    int n3 = 120; // Should reverse to 21 (trailing zeros drop)

    cout << "Original: " << n1 << " -> Reversed: " << reverseInteger(n1) << endl;
    cout << "Original: " << n2 << " -> Reversed: " << reverseInteger(n2) << endl;
    cout << "Original: " << n3 << " -> Reversed: " << reverseInteger(n3) << endl;

    return 0;
}
