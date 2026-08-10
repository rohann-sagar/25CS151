#include <iostream>
using namespace std;

int findMajorityElement(int arr[], int size) {
    int candidate = 0;
    int votes = 0;

    // Phase 1: Find the winning candidate
    for (int i = 0; i < size; i++) {
        if (votes == 0) {
            candidate = arr[i]; // Pick a new candidate
            votes = 1;
        } 
        else if (arr[i] == candidate) {
            votes++; // Same number gives a vote
        } 
        else {
            votes--; // Different number takes away a vote
        }
    }

    // Phase 2: Double check if the candidate actually repeated > size/2 times
    int actualCount = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == candidate) {
            actualCount++;
        }
    }

    if (actualCount > size / 2) {
        return candidate;
    }
    
    return -1; // Return -1 if no majority element exists
}

int main() {
    // 2 appears 4 times. Total size is 7. (4 > 7/2 is true)
    int arr[] = {2, 2, 1, 1, 2, 3, 2};
    int size = 7;

    int majority = findMajorityElement(arr, size);

    if (majority != -1) {
        cout << "The Majority Element is: " << majority << endl;
    } else {
        cout << "No Majority Element found." << endl;
    }

    return 0;
}


/* Step-by-Step Dry Run
Let's track how the code processes the array {2, 2, 1, 1, 2, 3, 2}:
 Index 0 (arr[0] = 2): votes is 0. New candidate = 2, votes = 1.
Index 1 (arr[1] = 2): Matches candidate! votes increases to 2.
Index 2 (arr[2] = 1): Different! One vote gets cancelled. votes drops to 1.
Index 3 (arr[3] = 1): Different! Another vote gets cancelled. votes drops to 0.
Index 4 (arr[4] = 2): votes is 0! New candidate = 2, votes = 1.
Index 5 (arr[5] = 3): Different! Vote cancelled. votes drops to 0.
Index 6 (arr[6] = 2): votes is 0! New candidate = 2, votes = 1.
The loop ends. The surviving candidate is 2. Phase 2 counts it, verifies it appears 4 times,
and prints it out. */