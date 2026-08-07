//sum and product of elements in an array
#include <iostream>
using namespace std;

int sumofArray(int arr[], int size){
    int sum=0;
    for(int i=0; i<size; i++){
        sum=sum+arr[i];
    }
    cout<<sum<<endl;
}

int main() {
    int arr[] = {1, 2, 3, 4};
    int size = 4;
    sumofArray(arr, size);
    return 0;
}