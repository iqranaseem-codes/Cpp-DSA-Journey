#include <iostream>
using namespace std;

//sum of N numbers 
int sumN( int n) {
    int sum = 0;
    for(int i = 1; i<=n ; i++) {
    sum +=i;
    }
    return sum;
}

int main() {

    //function call / invoke
cout << sumN(5) << endl;
    return 0;
}