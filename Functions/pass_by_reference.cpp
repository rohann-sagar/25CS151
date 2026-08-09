//changes reflect in the original values by passing the address of the original values
//to another function.
//No copy created, original values are changed

#include <iostream>
using namespace std;

void changeArr(int arr[], int size ){
    cout<<"in function\n";
    for(int i=0; i<size; i++){
        arr[i]=2*arr[i];
    }

}
int main() {
    int arr[] = {1, 2, 3};
    int size = 3;

    changeArr(arr, 3);     //in array values are changes by pass by reference automatically
    
    cout<<"in main\n";     //calling main function--values were changed in place of original values
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl; 

    return 0;
}