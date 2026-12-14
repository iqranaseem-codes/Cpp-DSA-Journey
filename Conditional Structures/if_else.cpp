#include <iostream>
using namespace std;

int main() {
    int per;
    cout << "Enter your marks:";
    cin >> per;

    if(per>=90) {
        cout << "Congrats! You got A* grade.";
    } else if(per>=80) {
        cout << "You got A grade.";
    } else if(per>=70) {
        cout << "You got B grade.";
    } else if(per>=60) {
        cout << "You got C grade.";
    } else if(per>=50) {
        cout << "You got D grade.";
    } else if(per>=40) {
        cout << "You got E grade.";
    } else {
        cout << "You got F grade.";
    }
return 0;
}