#include <iostream>
using namespace std;

int factorialN(int n) {
    int fact = 1;
    while(n>0) {
    fact *=n;
    n--;
    }
    return fact;
}


int main() {
    int factorial = factorialN(5);
    cout << factorial << endl;
    return 0;
}