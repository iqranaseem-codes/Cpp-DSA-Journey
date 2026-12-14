#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a positive integer = ";
    cin >> n;

    if(n > 0) {
        for(int i = 0 ; i<n ; i++) {
            //spaces
            for(int j = 0; j<i ; j++) {
                cout << " ";
            }
            //number of elements
            for(int j = 0 ; j<n-i ; j++) {
                cout << (i+1);  //what to print
            }
            cout << endl;
        }
    } else {
        cout << "Please enter a positive integer." << endl;
    }
    return 0;
}