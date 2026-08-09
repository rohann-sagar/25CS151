//square pattern (n*n)

#include <iostream>
using namespace std;

int main() {

    for(int i=1; i<=10; i++){
        for(int j=1; j<=10; j++){
            cout<<"*";             //cout<<"*"<<endl; cannot be used as output will to 100's of (*) line by line
        }
        cout<<endl;              
    }
    return 0;

}