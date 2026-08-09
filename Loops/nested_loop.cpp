//loop inside loop

#include <iostream>
using namespace std;

int main() {
    int n=5;

    for(int i=1; i<=n; i++){       //oouter loop (rows from 1 to n)
        for(int j=1; j<=n; j++){   //inner loop (coloumn contains each 1 to n)
            cout<<j;
        }             
        cout<<endl;          // //for one Iteration to be end (next line/row conatins coloum)
    }
    return 0;

}