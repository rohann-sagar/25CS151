#include <iostream>
#include<vector>
using namespace std;

int main() {
    vector<char> name; // 0 size vector created (null)

    name.push_back('R'); // 1 capacity of vactor created having only 1 size for 'R'
    name.push_back('O'); // 1*2 = 2 capacity of vector created having 2 size for 'R' and 'O'
    name.push_back('H'); // 2*2 = 4 capacity of vector created having 3 size for 'R','O','H' and 1 capacity empty
    name.push_back('A'); // 'A' stored at the empty capacity of vactor and size becomes 4
    name.push_back('N'); // 4*2 = 8 capacity of vector created having 5 size for 'R','O','H','A','N'
                         // 3 vacant capacity = 3 elements can be further push to vector without doubling memory or capacity
    int size = name.size();
    int capacity = name.capacity();
    cout<<"Size = "<<size<<endl;
    cout<<"Capacity = "<<capacity<<endl;
    cout<<"Vacant = "<<(capacity - size)<<endl;

    return 0;
}