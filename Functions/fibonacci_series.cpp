#include <iostream>
using namespace std;


int fibonacci(int n) {
int term1 =0 , term2 =1, next =0;
cout << term1 << "\t" << term2 << "\t";

for(int i = 0 ; i<n ;i++) {
    next = term1+term2;
    term1 = term2;
    term2 = next;
    cout << next << "\t";
}

return 0;
}


int main() {

fibonacci(10);

    return 0;
}