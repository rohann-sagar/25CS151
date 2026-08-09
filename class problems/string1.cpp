//WAP ton print age and your name and take input in 2 line
#include <iostream>
using namespace std;

int main() {
    int age;
    string name;
    cin>>name;
    cin>>age;
    //cin.ignore(name);
    getline(cin,name);
    cout<<name;
    cout<<age;

}