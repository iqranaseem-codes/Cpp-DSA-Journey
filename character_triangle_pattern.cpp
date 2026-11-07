#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number between 1 to 26 = ";
    cin >> n;

    if(n>=1 && n<=26) {
    for(int i = 0 ; i<n ; i++) {
        char ch = 64;
        for(int j = 0 ; j < (i+1) ; j++) {
    cout << char(ch + i + 1) << " ";
        }
        cout << endl;
        }
    } else {
        cout << "Please enter a number between 1 to 26." << endl;
    }
        return 0;
    }
