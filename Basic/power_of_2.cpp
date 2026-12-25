#include <iostream>
using namespace std;

void powerOf2(int n) {
    long long pow = 1;
    if(n>0) {
        while(pow<n) {
            pow<<=1;
        }
            if(pow==n) {
                cout << "The number " << n << " is a power of 2" << endl;
            } else {
                cout << "The number " << n << " is not a power of 2 " << endl;
            }
    } else { 
     cout <<  " Enter a valid number " << endl;
            }
     return;
            }

int main() {
    powerOf2(64);
    powerOf2(125);

    return 0;
}