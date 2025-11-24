#include <iostream> // For input-output

using namespace std; // Avoids typing std:: before cout

int main() {
    int ans = (5 / (double)2);
    cout << ans << endl;
    return 0;
}

// as division arithematic operator use and the "2" is assigned in double so the ans should
// be 2.5 but the ans will be 2 as ans assigned as integer.