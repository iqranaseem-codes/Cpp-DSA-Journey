#include <iostream>
using namespace std;

int main() {
    const int CAP = 20;
    int n = 520, idx = 0, rev[CAP], r = 0;
    while(n!=0 && idx<CAP) {
    r=n%10;
    rev[idx] = r;
    idx++;
    n/=10;
    }
    
    for(int i = 0 ; i<idx; i++) {
        cout << rev[i];
    }

    return 0;
}