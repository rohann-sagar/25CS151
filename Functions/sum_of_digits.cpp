#include <iostream>
using namespace std;

int SumofDigits(int num){
    int digitSum=0;
    while(num>0){
        int rem=num%10;  // Get the last digit
        int lastDigit=rem;
        int quo=num/10;  // Remove the last digit from num
        num=quo;
        digitSum=digitSum+lastDigit;  //Add the last digit to digitSum
    }
    return digitSum;
}

int main() {
    cout<<SumofDigits(123456789);
    return 0;
}