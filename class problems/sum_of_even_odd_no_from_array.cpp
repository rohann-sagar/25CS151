#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {      
            sum += arr[i];        
        }
        //else if(arr[i] % 2 == 1) {      
        //    sum += arr[i]; 
    }

    cout << "Sum of even numbers in the array = " << sum << endl;
    return 0;
}
