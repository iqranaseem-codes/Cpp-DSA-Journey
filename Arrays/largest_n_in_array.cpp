#include <iostream>
using namespace std;

int main() {
    int sz = 5 , nums[sz] = {5,3,7,8,9} , largest = INT_MIN;
    for(int i = 0 ; i < sz; i++) {
        largest = max(nums[i],largest);
    }
    cout << 
    "The largest number is = " << largest << endl; 
    return 0;
}