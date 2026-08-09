#include <iostream>
using namespace std;

int main() {
    int n=50;
    int sum=0;
    for(int i=0; i<=n; i++){
        
        sum+=i;                // output would be 1275

        if(i==10){
            break;            //now break loop when n=10 and output will be 55
        }
                        
    }
    cout<<sum;
    return 0;

}