//Array is a Linear Data Structure of similar Data Types stored in it ina Continugeous Memory
//index of array starts from 0 and goes to (size-1)
//Arrays are non-primitive data types

#include <iostream>
using namespace std;

int main() {
    int marks[5] = {99, 100, 98, 100, 99};
    cout<<marks[1]<<endl;
    cout<<marks[2]<<endl;
    marks[2]=100; //mutable
    cout<<marks[2]<<endl;

    cout<<sizeof(marks)<<endl; //gives bytes needed to store an array
    int size = sizeof(marks)/sizeof(int); //size of array = byte for whole array/total integers in array
    cout<<size<<endl;
    
    for(int i=0; i<size; i++){
       
        cout<<marks[i]<<" ";
    }


    return 0;
}