#include <iostream>

using namespace std;
int main() {
    int num,rev=0,temp,digit;

    cout<<"Enter a 4-gigit number : ";
    cin>>num;

    temp=num;

    while (temp>0) {
        digit = temp%10;
        rev = rev*10+digit;
        temp = temp/10;
    }

    (num==rev)
    ?cout<<"Yes"<<endl
    :cout<<"NO"<<endl;

    return 0;
}