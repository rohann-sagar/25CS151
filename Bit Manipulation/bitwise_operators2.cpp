/* 
Bitwise << (left shift) : bits shifted to left with the given constraint "i".
NOTE : (a<<i) = a*2^i

Bitwise >> (right shift): bits shifted to right with the given constraint "i".
NOTE : (a>>i) = a/2^i
 */
#include <iostream>
using namespace std;

int main() {
    int a = 4;  // 100
    int i = 1;  

    cout<<(a<<i)<<endl; // 1000 (last space filled by the 0 bit when shifted to left once) = 8
    cout<<(a>>i)<<endl; // 010 (first space filled by the 0 bit when shifted to right once) = 2
    
    return 0;
}
