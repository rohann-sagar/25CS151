#include <iostream>
using namespace std;

long long factorial(int n){
 
    if (n == 0 || n == 1) return 1;
    else return n * factorial(n - 1);
 
}

int nCr(int n, int r){
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_n_minus_r = factorial(n-r);
    return fact_n/(fact_r * fact_n_minus_r);

}

int main() {
    
    cout<<nCr(8,2);

    return 0;
}