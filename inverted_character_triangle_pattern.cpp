#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number between 1 to 26 = ";
    cin >> n;
    char ch = 'A';

    if(n>=1 && n<=26) {
        for(int i = 0 ; i<n ; i++) {
            //spaces
            for(int j = 0 ; j<i; j++) {
                cout << " ";
            }
            // number of characters
            for(int j = 0 ; j<n-i ; j++) {
                cout << (char)(ch+i);  //what to print ;
            }
            cout << endl;
        }
    } else {
        cout << "Please enter a number between 1 to 26." << endl;
    }
    return 0;
}