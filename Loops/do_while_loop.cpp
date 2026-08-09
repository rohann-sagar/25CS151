//in do while loop work is done atleast one time firstly then condition check if the condition is false

#include <iostream>
using namespace std;

int main() {
    int n = 10;
    int i=1;

    do{
        cout<<i<<" ";
        i++;

    }while(i<=n);
    cout<<endl;
    return 0;

}