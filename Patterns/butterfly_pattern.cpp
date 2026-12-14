#include <iostream>
using namespace std;

int main() {
    int n = 4;

    // top
    for(int i = 0 ; i<n ; i++) {
        //top 1
        // stars : i+1
        for(int j = 0 ; j<i+1 ; j++) {
            cout << "* ";
        }
        // spaces : n-i-1
        for(int j = n-i-1 ; j>0 ; j--) {
            cout << "  ";
        }

        //top 2
        //spaces ; n-i-1
        for( int j = n-i-1 ; j>0 ; j--) {
            cout << "  ";
        }
        // stars : i+1
        for(int j = 0 ; j< i+1 ; j++)  {
        cout << "* ";
    }
cout << endl;
    }

    //bottom
    for(int i = 0 ; i<n ; i++) {
        //bottom 1
        // stars : n-i times
        for(int j = n-i ; j> 0 ; j--) {
            cout << "* ";
        }
        // spaces : i times
        for(int j = 0 ; j < i; j++) {
            cout << "  ";
        }
        
        //bottom 2
        // spaces : i times
        for(int j = 0 ; j < i ; j++) {
            cout << "  ";
        }
        // stars : n times
        for(int j = n-i; j > 0 ; j--) {
            cout << "* ";
        }
cout << endl;
    }

    return 0;
}
