//subsequent number print 

#include <iostream>
using namespace std;

int main() {
    int n=3;

    int num=1;             //decleration before outer loop to print number after where it lefts from previous loop 
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<num;
            num++;
        }
        cout<<endl;
    }
    cout<<"after pattern : "<<num<<endl;
}