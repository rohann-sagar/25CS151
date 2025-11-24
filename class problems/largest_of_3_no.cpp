#include <iostream>

using namespace std;
int main() {
    int x,y,z;
    cout<<"enter 3 numbers"<<endl;
    cin>>x>>y>>z;
    if((x>y) && (x>z)) {
        cout<<x;
    }
    else if((y>z) && (y>x)){
        cout<<y;
    }
    else if ((z>x) && (z>y)){
        cout<<z;
    }
    return 0;
}

