//for character pattern

#include <iostream>
using namespace std;

int main() {
    int n=26;

    for(int i=1; i<=5; i++){
        char ch='A';              //deceleration in inner loop for just start the loop with initial value "A"
        for(int j=1; j<=n; j++){
            cout<<ch;
            ch=ch+1;      //char value to ASCII value (integer) then again to char value  
        }
        cout<<endl;              
    }
    return 0;

}