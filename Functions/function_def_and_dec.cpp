//Functions are used to reduce Redundancy

#include <iostream>
using namespace std;

//Function Definition
int printHello(void){              //returnType function_name(parameters){}  --- syntax
    cout<<"Hello World\n";
    return 1;
}

int main() {
    
    for(int i=0; i<5; i++){
        printHello();          //Function Deceleration/Call
    }

    for(int i=0; i<5; i++){
        printHello(); 
        cout << printHello() << endl;         
    }

    cout << printHello();

    return 0;
}