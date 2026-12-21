#include <iostream>
using namespace std;


int binToDecimal(int n) {
int rem, binNum = n, pow = 1, ans = 0;

while(binNum > 0) {
    rem = binNum%10;
    ans +=(rem*pow);
    binNum/=10;
    pow *= 2;
}
cout << "The binary number " << n << " in decimal form is = " << ans;
return 0;
}


int main() {


     binToDecimal(100);
return 0;
}