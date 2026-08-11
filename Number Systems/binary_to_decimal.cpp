#include <iostream>
using namespace std;

int main() {
    int decNum;
    cout<<"Enter the Binary Digits : ";
    cin>>decNum;
    
    int ans=0;
    int pow=1;

    while(decNum>0){  
        int rem = decNum % 10;
        int quo = decNum / 10;      

        decNum = quo;

        ans = ans + (rem*pow);
        pow = pow*2;

    }
    cout<<"The Given Binary no. in Decimal is : "<<ans<<endl;
    
    return 0;
}