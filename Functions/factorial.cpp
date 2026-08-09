#include <iostream>
using namespace std;

// int factorial(int n){
   //int data type, which typically has a maximum
   //value of 2,147,483,647 (approx.  $2^{31}$) 13! exceeds
//     int fact=1;

//     for(int i=1; i<=n; i++){
        
//         fact*=i;
//     }
//     return fact;

// }

long long factorial(int n){
 //Using long long (typically 64-bit) extends the range to 
 //approximately $9.2 \times 10^{18}$, which correctly stores factorials up to 20!
    if (n == 0 || n == 1) return 1;
    else return n * factorial(n - 1);
 
}

int main() {
    
    cout<<factorial(10);

    return 0;
}