#include <iostream>
using namespace std;

void rev(int n) {
    int a = n, r = 0, rev = 0;
    while(n!=0) {
        r = n%10;
        n/=10;
        rev = rev*10+r;
    }
    cout << "The reverse of integer " << a << " is " << rev << endl;
}

int main() {

    rev(-1200);
    rev(647);
    rev(520);

    return 0;
}