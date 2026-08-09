// print of odd numbers upto 30


#include <iostream>
using namespace std;

int main() {
    int n=30;
    for(int i=1; i<=n; i=i+2){
        cout<<i<<" ";            //if(i%2 != 0) {
                                 //        cout<<i<<" "; 
                                 //              }
    }
    return 0;

}