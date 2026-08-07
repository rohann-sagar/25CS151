//intersectin of two arrays
#include <iostream>
using namespace std;

void printIntersection(int arr1[], int size1, int arr2[], int size2) {
    cout << "Intersection of the two arrays: ";
    
    // 1. Loop through every element of the first array
    for (int i = 0; i < size1; i++) {
        
        // 2. Compare it against every element of the second array
        for (int j = 0; j < size2; j++) {
            
            // 3. If a match is found, print it and stop looking for this element
            if (arr1[i] == arr2[j]) {
                cout << arr1[i] << " ";
                break; // 'break' prevents printing duplicates if arr2 has the same number twice
            }
        }
    }
    cout << endl;
}

int main() {
    int arr1[] = {1, 2, 3, 4, 5};
    int size1 = 5;

    int arr2[] = {3, 0, 5, 9};
    int size2 = 4;

    printIntersection(arr1, size1, arr2, size2);

    return 0;
}


/* Why the break Keyword is Crucial Here:
Imagine arr1 has the number 5, and arr2 contains {5, 5, 9}.
Without the break statement, 
the inner loop would match the 5 from arr1 with both fives in arr2,
printing the number 5 twice in your output. 
Adding break ensures that as soon as a common element is found, 
the program safely moves on to check the next number in arr1. */