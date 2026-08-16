/* 
Bitwise &(AND) operates on bit addition as 
0&0=0
0&1=0
1&0=0
1&1=1

Bitwise |(OR) operates on bit addition as 
0|0=0
0|1=1
1|0=1
1|1=1

Bitwise ^(XOR) operates on bit addition as 
0^0=0
0^1=1
1^0=1
1^1=0
 */
#include <iostream>
using namespace std;

int main() {
    int a = 4;   // 4 = 100
    int b = 8;   // 8 = 1000

    cout<<(a&b)<<endl;  // 0100+1000 = 0000 = 0
    cout<<(a|b)<<endl;  // 0100+1000 = 1100 = 12
    cout<<(a^b)<<endl;  // 0100+1000 = 1100 = 12
    
    return 0;
}
