#include <iostream>
using namespace std;


//factorial
int factorialN(int n) {
    int fact =1;
    while(n>=1) {
        fact *=n;
        n -=1;
    }
    return fact;
}

//binomial cofficient
int nCr(int n , int r) {
int fact_n = factorialN(n);
int fact_r = factorialN(r);
int fact_nmr = factorialN(n-r);
int nCr = fact_n / (fact_r * fact_nmr);
return nCr;
}

int main() {
    int n = 6, r = 3;
    //function call / invoke
    cout << nCr(n,r) << endl;
    return 0;
}