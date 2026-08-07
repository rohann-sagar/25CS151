//lowercase and uppercase character
#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    char ch;
    cout<<"Enter character = ";
    cin>>ch;

    if(ch >= 'a' && ch <= 'z'){       //implicit type function possible if in place of a and z we can use their ASCII values 97 and 123 (comparing char to int) 
        cout<<"lowercase\n";
    } else if(ch >= 'A' && ch<= 'Z') {
        cout<<"uppercase\n";
    } else {
        cout<<"input is not a character!\n";
    }
    return 0;
}