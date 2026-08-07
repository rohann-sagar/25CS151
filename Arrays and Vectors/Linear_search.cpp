#include <iostream>
using namespace std;

int LinearSearch(int arr[], int size, int target){
    for(int i=0; i<size; i++){
        if(arr[i]==target){    //found
            return i;
        }
    }
    return -1;     //not found
}

int main() {
    int arr[] = {2, 4, 6 , 9, 10};
    int size = 5;
    int target = 2;

    cout<<"Element found in "<<LinearSearch(arr, size, target)<<" index in the array"<<endl;
    return 0;
}