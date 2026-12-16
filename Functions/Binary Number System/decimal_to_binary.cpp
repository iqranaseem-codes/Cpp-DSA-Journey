#include <iostream>
using namespace std;

int decToBinary(int n) {
    int decNum = n, rem , pow = 1, ans = 0;

while(decNum > 0) {
    rem = decNum%2;
    decNum/=2;
    ans += (rem*pow);
    pow *= 10;
}
cout << "The number " << n << " in binary is = " << ans << endl;

    return 0;
}

int main() {
decToBinary(4);

    return 0;
}