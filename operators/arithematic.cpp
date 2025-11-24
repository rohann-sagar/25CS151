#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    int a , b ;
    cout << "enter a : " ;
    cin >> a;
    cout << "enter b : " ;
    cin >> b;

    cout << "sum is = " << (a+b) << endl;
    return 0;
}

//g++ arithematic.cpp -o arithematic
//.\arithematic.exe
