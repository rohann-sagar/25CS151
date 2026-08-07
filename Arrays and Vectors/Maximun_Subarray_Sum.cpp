/* Lets take an example here, an array = {3, -4, 5, 4, -1, 7, -8}
and the maximum subarray possible for this array is 6(7)/2 = 21
and that are 
3   3-4 3-45 3-454  3-454-1 3-454-17 3-454-17-8 
-4 -45 -454 -454-1 -454-17 -454-17-8 
5   54  54-1 54-17  54-17-8 
4   4-1 4-17 4-17-8 
-1 -17 -17-8 
7   7-8 
-8 
here maximum subarray possible for maximum sum is 54-17 = 5+4-1+7 = 15  */

#include <iostream>
using namespace std;

int main() {
    int arr[] = {3, -4, 5, 4, -1, 7, -8};
    int n = 7;
  
    int maxSum = INT_FAST8_MIN;

    for(int start = 0; start<n; start++){     //brute force method O(n^2)
        int currSum = 0;
        for(int end = start; end<n; end++){
            currSum += arr[end];
            maxSum = max(currSum, maxSum);

        }
    }
    cout<<"Max Subarray Sum = "<<maxSum<<endl;

    return 0;
}


