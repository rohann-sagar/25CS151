#include <iostream>

using namespace std;
int main() {
    int N;
    cout<<"Enter ID";
    cin>>N;
    if((N%5==0) && (N%11==0)){
        cout<<"Divisible"<<endl;
    } else {
        cout<<"Not Divisible"<<endl;
    }
    return 0;
}