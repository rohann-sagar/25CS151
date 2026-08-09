#include <iostream>
#include <climits> // Required for INT_MIN
using namespace std;

int main() {
    int arr[] = {3, -4, 5, 4, -1, 7, -8};
    int n = 7;

    int currSum = 0, maxSum = INT_MIN;
    for(int i = 0; i < n; i++){
        // FIX: Add the actual array element, not the index counter i
        currSum = currSum + arr[i]; 
        
        maxSum = max(currSum, maxSum);
        
        if(currSum < 0){                 // O(n)
            currSum = 0;
        }
    }
    cout << "Maximum Subarray Sum: " << maxSum << endl;
    return 0;
}
