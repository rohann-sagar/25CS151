// WAp to dec nd int  a vector and display the element of output vector(user input)

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> V = {1,2,3,4};
    cout<<"elements in vectors : ";
    
    for(int num:V) {
        cout<<num<<" ";

    }
    cout<<endl;
    return 0;
}