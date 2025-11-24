// explicit(casting) = 8 byte converted in 4 byte (big ----> small)

#include <iostream> 

using namespace std;

int main() {
    double price = 100.99;    
             
    int number = (int)price;            
    cout << number << endl;           //gives 100 as outout in integer by type casting
    return 0;
}