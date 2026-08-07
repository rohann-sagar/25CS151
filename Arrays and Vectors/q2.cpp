//swap smallest and largest number in an array
#include <iostream>
using namespace std;

void change(int arr[], int size){
    int smallest = INT_FAST8_MAX;
    int largest = INT_FAST8_MIN;

    for(int i = 0; i < size; i++){
        smallest = min(arr[i], smallest);
        largest = max(arr[i], largest);
    }

    int smallestIdx = 0;
    int largestIdx = 0;

    for(int i = 0; i < size; i++) {
        if(arr[i] == smallest) {
            smallestIdx = i;
        }
        if(arr[i] == largest) {
            largestIdx = i;
        }
    }

    swap(arr[smallestIdx], arr[largestIdx]);


}
        

int main() {
    int arr[] = {3, 55, 23, 0, -1};
    int size = 5;
    change(arr, size);
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}