#include <iostream>
using namespace std;

int main(){
    int MaxSize;
    cout<<"Enter size of array input : ";
    cin>>MaxSize;
    int n;
    cout << "Enter how many elements you want to input: ";
    cin >> n;
    if(n<=MaxSize){
        int nums[n];
        cout<<"Enter Elements for array : ";
        cin>>nums[n];
        if (cin >> ws && cin.peek() != EOF) {
            cout << "Warning: You entered more or less elements than your requested input size of " << n << "!" << endl;
            cout << "The extra elements were ignored." << endl;
        }
        else{
            cout << "Your array elements are: ";
            for (int i = 0; i < n; i++) {
            cout << nums[i] << " ";
        }
        cout << endl;
        }
    }
    else{
        cout<<"Array Overload!"<<endl;
    }

    return 0;
}