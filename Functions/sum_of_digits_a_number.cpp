#include <iostream>
using namespace std;

int sumOFdigits(int n) {
    int digitsum = 0;

    while(n>0) {
        int lastdigit = 0;
        lastdigit = n%10;
        n/=10;

        digitsum += lastdigit;
    }
    return digitsum;
}

int main() {
 cout << sumOFdigits(34520);  

    return 0;
}