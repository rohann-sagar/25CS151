//check if a number is prime no or not 

#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter no. to check = ";
    cin>>n;
    for(int i=2; i<= n-1; i++){        //i*i<=n can be used as { 2 to root(n) } is another method
        if(n%i==0){
            cout<<"not a Prime number";
            break;
        }else{
            cout<<"Prime number";
            break;
        }
    }
    return 0;
}                           //break statement is important in this question as 
                            //if the condition given is true at the initial piont of condition
                            //then there is no need to check further condition anymore
                            //as the number is identified as prime or non prime 
                            //so the break piont is important to terminate the session further 
                            //of the condition to be checked, if not the 
                            //at every pint the condition is checking and the output repeats 
                            //at all the true conditions in the loop 