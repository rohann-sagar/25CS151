//for character pattern with alternate character

#include <iostream>
using namespace std;

int main() {
    int n=26;

    for(int i=1; i<=5; i++){
        char ch='A';              
        for(int j=1; j<=n; j++){
            cout<<ch;
            ch=ch+1;
            ch++;      //for alternate characters to be print
        }
        cout<<endl;              
    }
    return 0;

}