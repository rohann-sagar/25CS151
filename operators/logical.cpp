#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    cout << !(3 == 3) << endl;     // "!" = NOT, boolean values interchange

    cout << ((3>1) || (5<3));       
    cout << ((3>1) || (5>3));       // "||"= OR, either one statement is true or false
    cout << ((3<1) || (5<3));       
    
    cout << ((3>1) && (5>3));       // "&&"= AND, all the statement should be true or false
    cout << ((3>1) && (5<3));
    cout << ((3<1) && (5<3));

    return 0;
}

