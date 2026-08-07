#include <iostream>

using namespace std;
int main() {
    double a, b;

    cout<<"Enter first no. : ";
    cin>>a;

    cout<<"enter second no. : ";
    cin>>b;

    cout<<"addition (a+b) = "<<a+b<<endl;
    cout<<"subtraction (a-b) = "<<a-b<<endl;
    cout<<"multiplication (a+b) = "<<a*b<<endl;

    if(b!=0) {
        cout<<"Division (a/b) = " << a/b <<endl;
    } else {
        cout<<"Division (a/b) = not defined "<<endl;
    }

    int x=(int)a, y=(int)b;
    if(y!=0){
        cout<<"modolus (int a % int b) = " << x%y<<endl;

    }else{
        cout<<"modolus (int a % int b) = not defined"<<endl;
    }
    return 0;

    
}