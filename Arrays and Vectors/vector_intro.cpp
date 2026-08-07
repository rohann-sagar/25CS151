// vector is a sequence container representing a dynamic array that can change in size.
#include <iostream>
#include<vector>      //vectos is implemented in  STL container.
using namespace std;

int main() {
    vector<int> vec1;  //Dynamic memory allocated (can be change during run time using functions)
    //cout<<vec1[0]<<endl; //segmentation error coz vector1 is empty!

    vector<int> vec2 = {1, 2, 3};  //size of vector2 is 3 (Static memory allocated at compiler time)
    cout<<vec2[0]<<endl;

    vector<int> vec3(3,0);   //vector3 have size 3 and position contains 0, vec3 = {0, 0, 0}
    cout<<vec3[0]<<endl;  //gives 0 
    
    vector<int> vec4 = {1,2,3,4,5};  /* a static vector resize dynamically at runtime
                                      due to Heap Memory Location 
                                     than the fixed array (static allocated) 
                                     that can not change due to Stack Memory Location */
                                     
    for(int i : vec4){       //"For-Each" loop is used in vectors
        cout<<i<<" ";        //NOTE : here i iterator prints elements of vector not the index of vector
    }
    cout<<endl;

    return 0;
}