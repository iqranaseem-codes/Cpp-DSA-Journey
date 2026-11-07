#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a positive number = ";
    cin >> n;

    if(n>=0) {
    for(int i = 0; i<n ; i++) {
        for(int j = 0; j<(i+1) ; j++) {
            cout << (i+1) << " ";
        }
        cout << endl;
    }
} else {
    cout << "Please enter a positive number." << endl;
}
    return 0;
}