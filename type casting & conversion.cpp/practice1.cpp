// implicit(conversion) = 1 byte stored in 4 byte (small ----> big)

#include <iostream> 

using namespace std;

int main() {
    char grade = 'A';             // grade (character) convert to value (integer)

    int value = grade;            // gives ASCII value to 'character'
    cout << value << endl;
    return 0;
}
