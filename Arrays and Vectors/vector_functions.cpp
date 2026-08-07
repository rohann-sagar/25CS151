//as vector is STL, so it has built in functions,
#include <iostream>
#include<vector>
using namespace std;

int main() {
    vector<char> bigTech = {'M', 'A', 'A', 'N', 'G'};  
    cout<<"Size = "<< bigTech.size() <<endl;      //size fundtion to determine size of vector
    
    bigTech.pop_back();   //removes last element from vector i.e 'G' 
    for(char i : bigTech){       
        cout<<i<<" ";       
    }
    cout<<endl;

    bigTech.push_back('G'); //add element at last index in vector
    for(char i : bigTech){      
        cout<<i<<" "; 
    }      
    cout<<endl;

    cout<<bigTech.front()<<endl; //print 0th index value/first value of the vactor 
    cout<<bigTech.back()<<endl; //print last index value/last value of the vactor
    cout<<bigTech.at(4)<<endl; //gives value of the vector at argumented index

    return 0;
}