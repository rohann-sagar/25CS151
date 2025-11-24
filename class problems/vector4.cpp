//wap to  delete third ad last 2nd element 
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector <int> v = {1,2,3,4};
    v.push_back('z');          
    v.insert(v.end() -1, 'c');
    for(int i=0; i<v.size(); i++)
    cout<<v[i]<<" ";
    return 0;
    

}