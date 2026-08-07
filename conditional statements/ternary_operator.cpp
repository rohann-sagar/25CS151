//positive and negative number
#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    int n;
    cout<<"Enter a number to check = ";
    cin>>n;
    cout<< (n>=0 ? "positive" : "negatve");
    return 0;
}