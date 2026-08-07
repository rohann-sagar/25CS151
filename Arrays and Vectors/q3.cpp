//unique values in an array - non repeated values ONLY
#include <iostream>
using namespace std;

void printUniqueValues(int arr[], int size){
    for(int i=0; i<size; i++){  //outer loop to pick every elememt one by one
        int count = 0;
        for(int j=0; j<size; j++){  //inner loop to scan the outer pick element to compare it from all elements in the array
            if(arr[i]==arr[j]){   //checking freyency of element
                count=count+1;
            }
        }
        if(count==1){    //applying condition
                cout<<arr[i]<<" ";
        }
    }
    cout<<endl;
}

int main() {
    int arr[] = {3, 55, 23, 0, 55, 0}; 
    int size = 6;
    
    printUniqueValues(arr, size);
    
    return 0;
}