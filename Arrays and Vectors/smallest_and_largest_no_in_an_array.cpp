#include <iostream>
using namespace std;

int main() {
    int nums[100] = {12 , 3 , -2 , 33 , -3 , 0};
    int size=6;

    int smallest = INT_FAST8_MAX;
    int smallestIdx = -1;          //assigned to -1 for  "not found"
    for(int i=0; i<size; i++){
        //Loop method
        if(nums[i]<smallest){
            smallest=nums[i];
            smallestIdx=i;
        }
        cout<<endl;
        //Alternate method
        smallest=min(nums[i], smallest);
    }


    int largest = INT_FAST8_MIN;
    int largestIdx = -1;
    for(int i=0; i<size; i++){
        //Loop method
        if(nums[i]>largest){
            largest=nums[i];
            largestIdx=i;
        }
        cout<<endl;
        //Alternate method
        largest=max(nums[i], largest);
    }

    cout<<"Smallest no. in the array : "<<smallest<<endl;
    cout<<"Smallest no. is at "<<smallestIdx<<" index in the array"<<endl;
    cout<<"Largest no. in the array : "<<largest<<endl;
     cout<<"Largest no. is at "<<largestIdx<<" index in the array"<<endl;

    return 0;
}