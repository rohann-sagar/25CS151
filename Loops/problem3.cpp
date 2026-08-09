//sum of of odd numbers
#include <iostream>
using namespace std;

int main() {
    int n;
    int evenSum=0;          //mistake evenSum should be have a value equal to zero as it contains garbage value of not value given
    cout<<"enter no. : ";
    cin>>n;
    for(int i=0; i<=n; i++){
        if(i%2 == 0){
            evenSum+=i;

        }
        
    }
    cout<<"sum of even no is = "<<evenSum;
    return 0;

}