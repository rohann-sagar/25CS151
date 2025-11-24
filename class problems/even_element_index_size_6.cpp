#include <iostream>

using namespace std;
int main() {
    int i,n;
    int a[10];
    cin>>n;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<"the value at index 0"<<a[0]<<endl;
    cout<<"sum"<<(a[0]+a[1]);
    return 0;
    
}