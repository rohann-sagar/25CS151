//copy of the argument passed to the function parameters

#include <iostream>
using namespace std;

int sum(int a, int b){  //value passed by main funcion a=5 to sum function a=5, both a are different and occupies differnt memory location, vice-versa for b
    a = a + 10;   //15
    b = b + 10;   //14
    return a+b;   //29
}

int main() {
    int a=5, b=4;
    cout<<sum(a, b)<<endl;  //29

    for(int i=0; i<2; i++){
        sum(a,b); 
        cout << sum(a,b) << endl;         
    }

    cout<<a<<endl;   //5
    cout<<b<<endl;   //4
    cout<<sum(a, b=2)<<endl;  //different value assigned to sum function to b by reamins same the value to a from the main function

    for(int i=0; i<2; i++){
        sum(a,b); 
        cout << sum(a,b) << endl;         
    }
    
    return 0;
}