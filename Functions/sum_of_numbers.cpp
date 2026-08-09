#include <iostream>
using namespace std;

int sumN(int N){
    int sum=0;
    for(int i=0; i<=N; i++){
        sum+=i;
    }
    return sum;
}

int main() {

    cout<<sumN(5);
    
    return 0;
}