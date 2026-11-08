#include <iostream>
using namespace std;

int main() {
    int n = 4 ; //number of rows

    for(int i = 0 ; i<n ; i++) {
        //spaces
        for(int j = 0 ; j<n-i-1 ; j++) {
            cout << " ";
        }

        // numbers 1/ part 1
        for(int j = 1 ; j<=(i+1) ; j++) {
            cout << j ;
        }
        
        // numbers 2/ part 2
        for(int j = i ;j>0 ; j--) {
            cout << j ;
        }
        cout << endl;
    }
    return 0;
}