#include <iostream>
using namespace std;

int main() {
    int count=0;
    while(count<=9){
        cout<<count;
        count++;            //this updation necessary as not put then there is infinite loop as condition stuck at one value in the loop
    }
    return 0;

}