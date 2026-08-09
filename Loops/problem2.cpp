//sum of 1 to n number

#include <iostream>
using namespace std;

int main() {
    int n;
    int sum=0;
    cin>>n;
    for(int i=0; i<=n; i++){
        
        sum+=i;
                         //mistake = cout<<i {which is wrong}
    }
    cout<<sum;
    return 0;

}