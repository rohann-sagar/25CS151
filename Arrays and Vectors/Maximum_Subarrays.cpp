//A subarray is a continuous, unbroken slice of an array. You cannot skip elements.
// maximum subarrays from a array = n*(n+1)/2 ; where n is the size od the array

#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    for(int start = 0; start<n; start++){       //O(n^3)
        for(int end = start; end<n; end++){
            for(int i = start; i<=end; i++){
                cout<< arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}

/* How the Loops Work Together
To print a subarray, the program needs three pieces of information:
start: Where does the subarray begin? (Controlled by Loop 1)
end: Where does the subarray stop? (Controlled by Loop 2)
i: The scanner that actually prints the numbers from start to end. (Controlled by Loop 3)

Step-by-Step Dry Run
Let's track the variables exactly as the computer executes the first few turns for arr[] = {1, 2, 3, 4, 5}:
Turn 1: start = 0 (Subarrays starting with the first element 1)
 end = 0:
  The third loop runs from i = 0 to i <= 0.
  It prints arr[0] \(\rightarrow \) 1.
 end = 1:
  The third loop runs from i = 0 to i <= 1.
  It prints arr[0] and arr[1] \(\rightarrow \) 12.
 end = 2:
  The third loop runs from i = 0 to i <= 2.
  It prints \(\rightarrow \) 123.
 end = 3:
  Prints \(\rightarrow \) 1234.
 end = 4:
  Prints \(\rightarrow \) 12345.
The loop for end finishes. The program hits cout << endl; to start a new line.

Turn 2: start = 1 (Subarrays starting with the second element 2)
 end = 1 (Note that end starts at start, so it avoids looking backward):
  The third loop runs from i = 1 to i <= 1.
  It prints arr[1] \(\rightarrow \) 2.
 end = 2:
  The third loop runs from i = 1 to i <= 2.
  It prints arr[1] and arr[2] \(\rightarrow \) 23.
 end = 3:
  Prints \(\rightarrow \) 234.
 end = 4:
  Prints \(\rightarrow \) 2345.
  New line.
  
  Remaining Turns Summary
  When start = 2: It prints subarrays starting at 3: 3, 34, 345.
  When start = 3: It prints subarrays starting at 4: 4, 45.
  When start = 4: It prints the last subarray: 5. */