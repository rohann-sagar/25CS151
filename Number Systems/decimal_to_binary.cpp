#include <iostream>
using namespace std;

int main() {
    int decNum;
    cout<<"Enter a Decimal no. : ";
    cin>>decNum;
    
    int ans=0;
    int pow=1;

    while(decNum>0){         //loop run only when decNum divided until 0 not exact 0, as last 0 of lcm is not considered.
        int rem = decNum % 2;
        int quo = decNum / 2;

        decNum = quo;

        ans = ans + (rem*pow);
        pow = pow*10;

    }
    cout<<"The Given Decimal no. in Binary is : "<<ans<<endl;
    
    return 0;
}