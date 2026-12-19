#include <iostream>
using namespace std;

void primeN(int n) {
    bool isPrime = true;
    if(n>=2) {
        for(int i = 2; i < n ; i++) {
            if(n%i==0) {
                isPrime = false;
                break;
            }
        }
         if(isPrime==false) {
            cout << "The number " << n << " is composite.";
        } else {
            cout << "The number " << n << " is prime";
        }
    } else {
        cout << "Enter a valid number.";
    }
    return;
}

int main() {
     primeN(36) ;
    return 0;
}